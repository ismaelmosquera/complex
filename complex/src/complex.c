/*
 * Copyright (c) 2025 Ismael Mosquera Rivera
 *
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA
 *
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "complex.h"

#define THRESHOLD 1E-5

/* Helper functions */

static Complex* __ipow_(const Complex* z, int n)
{
	int i, k;
if(n == 0) return create_complex(1.0, 0.0);
if(n == 1) return clone_complex(z);
if(n < 0)
{
k = -n;
Complex* num = create_complex(1.0, 0.0);
Complex* den = __ipow_(z, k);
 Complex* tmp = div_complex(num, den);
 Complex* retval = create_complex(real(tmp), imag(tmp));
 destroy_complex(num);
 destroy_complex(den);
 destroy_complex(tmp);
 return retval;
}
Complex* out = create_complex(1.0, 0.0);
for(i = 0; i < n; i++)
{
out = mul_complex(out, z);
}
return out;
}

static Complex* __cpow_(const Complex* z, const Complex* t)
{
if(mag_complex(z) == 0.0) return create_complex(0.0, 0.0);
return exp_complex(mul_complex(log_complex(z), t));
}
/* end helper functions */

/* implementation */

Complex* create_complex(double real, double imag)
{
Complex* out = (Complex*)malloc(sizeof(Complex));
real(out) = real;
imag(out) = imag;
return out;
}

void destroy_complex(Complex* c)
{
if(c == NULL) return ;
free(c);
c = NULL;
}

Complex* clone_complex(const Complex* c)
{
if(c == NULL) return NULL;
return create_complex(real(c), imag(c));
}

int equals_complex(const Complex* c1, const Complex* c2)
{
return (real(c1)==real(c2) && imag(c1)==imag(c2));
}

void print_complex(const Complex* c)
{
	printf("(%.2lf, %.2lfi)", real(c), imag(c));
}

Complex* add_complex(const Complex* c1, const Complex* c2)
{
if(c1==NULL || c2==NULL) return NULL;
double real = real(c1) + real(c2);
double imag = imag(c1) + imag(c2);
return create_complex(real, imag);
}

Complex* sub_complex(const Complex* c1, const Complex* c2)
{
if(c1==NULL || c2==NULL) return NULL;
double real = real(c1) - real(c2);
double imag = imag(c1) - imag(c2);
return create_complex(real, imag);
}

Complex* mul_complex(const Complex* c1, const Complex* c2)
{
	if(c1==NULL || c2==NULL) return NULL;
double real = real(c1)*real(c2)-imag(c1)*imag(c2);
double imag = real(c1)*imag(c2)+imag(c1)*real(c2);
return create_complex(real, imag);
}

Complex* div_complex(const Complex* c1, const Complex* c2)
{
	if(c1==NULL || c2==NULL) return NULL;
	return mul_complex(c1, reciprocal_complex(c2));
}

Complex* scale_complex(const Complex* c, double factor)
{
	if(c==NULL) return NULL;
return create_complex(real(c)*factor, imag(c)*factor);
}

double mag_complex(const Complex* c)
{
	if(c==NULL) return 0.0;
	double sq = real(c)*real(c) + imag(c)*imag(c);
	return sqrt(sq);
}

double arg_complex(const Complex* c)
{
	if(c==NULL) return 0.0;
	return atan2(imag(c), real(c));
}

Complex* reciprocal_complex(const Complex* c)
{
if(c==NULL) return NULL;
double sq = real(c)*real(c) + imag(c)*imag(c);
return create_complex(real(c)/sq, -imag(c)/sq);
}

Complex* conjugate_complex(const Complex* c)
{
	if(c==NULL) return NULL;
	return create_complex(real(c), -imag(c));
}

Complex* sin_complex(const Complex* c)
{
if(c == NULL) return NULL;
double real = sin(real(c)) * cosh(imag(c));
double imag = cos(real(c)) * sinh(imag(c));
return create_complex(real, imag);
}

Complex* asin_complex(const Complex* z)
{
Complex* i = NULL;
Complex* one = NULL;
Complex* aux = NULL;
Complex* _asin = NULL;
if(z == NULL) return NULL;
/*
* Split into parts in order to clarify computation
*/
i = create_complex(0.0, 1.0);
one = create_complex(1.0, 0.0);
aux = add_complex(mul_complex(i, z), sqrt_complex(sub_complex(one, square_complex(z))));
_asin = mul_complex(scale_complex(i, -1.0), log_complex(aux));
/* release previously allocated memory */
destroy_complex(i);
destroy_complex(one);
destroy_complex(aux);
/* and return result */
return _asin;
}

Complex* cos_complex(const Complex* c)
{
	if(c == NULL) return NULL;
double real = cos(real(c)) * cosh(imag(c));
double imag = -sin(real(c)) * sinh(imag(c));
	return create_complex(real, imag);
}

Complex* acos_complex(const Complex* z)
{
Complex* i = NULL;
Complex* one = NULL;
Complex* aux = NULL;
Complex* _acos = NULL;
if(z == NULL) return NULL;
i = create_complex(0.0, 1.0);
one = create_complex(1.0, 0.0);
aux = add_complex(z, sqrt_complex(sub_complex(square_complex(z), one)));
_acos = mul_complex(i, log_complex(aux));
/* release previously allocated memory */
destroy_complex(i);
destroy_complex(one);
destroy_complex(aux);
/* and return result */
return _acos;
}

Complex* tan_complex(const Complex* c)
{
if(c == NULL) return NULL;
return div_complex(sin_complex(c), cos_complex(c));
}

Complex* atan_complex(const Complex* z)
{
if(z == NULL) return NULL;
if(mag_complex(z) < THRESHOLD) return create_complex(0.0, 0.0);
/* split into parts in order to clarify computation */
Complex* i = create_complex(0.0, 1.0); /* imaginary unit */
Complex* i2 = scale_complex(i, 1.0/2.0);
Complex* z1 = add_complex(i, z);
Complex* z2 = sub_complex(i, z);
Complex* zout = mul_complex(i2, log_complex(div_complex(z1, z2)));

/*
* Release previously allocated memory */
destroy_complex(i);
destroy_complex(i2);
destroy_complex(z1);
destroy_complex(z2);

/* return result */
return zout;
}

Complex* atan2_complex(const Complex* z1, const Complex* z2)
{
if(z1 == NULL || z2 == NULL) return NULL;
if(mag_complex(z2) < THRESHOLD || mag_complex(z1) < THRESHOLD) return create_complex(0.0, 0.0);
return atan_complex(div_complex(z1, z2));


}

Complex* exp_complex(const Complex* c)
{
if(c == NULL) return NULL;
double real = exp(real(c)) * cos(imag(c));
double imag = exp(real(c)) * sin(imag(c));
return create_complex(real, imag);
}

Complex* log_complex(const Complex* c)
{
	if(c == NULL) return NULL;
	double mag = mag_complex(c);
	if(mag == 0.0) return NULL;
	double real = log(mag);
	double imag = arg_complex(c);
	return create_complex(real, imag);
}

Complex* log2_complex(const Complex* c)
{
	if(c == NULL) return NULL;
return div_complex(log_complex(c), log_complex(create_complex(2.0, 0.0)));
}

Complex* log10_complex(const Complex* c)
{
if(c == NULL) return NULL;
	return div_complex(log_complex(c), log_complex(create_complex(10.0, 0.0)));
}

Complex* square_complex(const Complex* c)
{
	if(c == NULL) return NULL;
	return mul_complex(c, c);
}

Complex* pow_complex(const Complex* c, double radix)
{
if(c == NULL) return NULL;
if(real(c) < 0.0 || radix == 0.0) return __ipow_(c, (int)radix);
return __cpow_(c, create_complex(radix, 0.0));
}

Complex* sqrt_complex(const Complex* c)
{
if(c == NULL) return NULL;
return __cpow_(c, create_complex(1.0/2.0, 0.0));
}

Complex* curt_complex(const Complex* c)
{
if(c == NULL) return NULL;
return __cpow_(c, create_complex(1.0/3.0, 0.0));
}

Complex* ithrt_complex(const Complex* c, int ithindex)
{
	if(c == NULL) return NULL;
return __cpow_(c, create_complex(1.0/(double)ithindex, 0.0));
}

Complex* eiw(double w)
{
return create_complex(cos(w), sin(w));
}


/* END */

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
#include "complex.h"

/* PI symbolic constant */
#define pi 3.14159265359

/* prototype for helper function */
void println();

/*
* this example demonstrates all the functions for this complex library written in C.
*
* Author: Ismael Mosquera Rivera.
*
*/
int main()
{
Complex* c1 = create_complex(2.0, 1.0);
Complex* c2 = create_complex(1.0, 4.0);
Complex* c = NULL;

printf("Complex Library\n");
println();

printf("c1 = ");
print_complex(c1);
println();
printf("c2 = ");
print_complex(c2);
println(); println();

c = add_complex(c1, c2);
print_complex(c1); printf(" + "); print_complex(c2); printf(" = "); print_complex(c);
println();
c = sub_complex(c1, c2);
print_complex(c1); printf(" - "); print_complex(c2); printf(" = "); print_complex(c);
println();
c = mul_complex(c1, c2);
print_complex(c1); printf(" * "); print_complex(c2); printf(" = "); print_complex(c);
println();
c1 = clone_complex(c);
c = div_complex(c1, c2);
print_complex(c1); printf(" / "); print_complex(c2); printf(" = "); print_complex(c);
println();
real(c1) = 2.0; imag(c1) = 1.0;
c = conjugate_complex(c1);
printf("conjugate"); print_complex(c1); printf(" = "); print_complex(c);
println();
real(c1) = 3.0; imag(c1) = 4.0;
printf("mag"); print_complex(c1); printf(" = "); printf("%.2lf", mag_complex(c1));
println();
printf("arg"); print_complex(c1); printf(" = "); printf("%.2lf", arg_complex(c1));
println();
real(c1) = 3.0/8.0*pi; imag(c1) = 1.0;
printf("sin"); print_complex(c1); printf(" = "); print_complex(sin_complex(c1));
println();
printf("asin"); print_complex(sin_complex(c1)); printf(" = "); print_complex(asin_complex(sin_complex(c1)));
println();
printf("cos"); print_complex(c1); printf(" = "); print_complex(cos_complex(c1));
println();
printf("acos"); print_complex(cos_complex(c1)); printf(" = "); print_complex(acos_complex(cos_complex(c1)));
println();
printf("tan"); print_complex(c1); printf(" = "); print_complex(tan_complex(c1));
println();
printf("atan"); print_complex(tan_complex(c1)); printf(" = "); print_complex(atan_complex(tan_complex(c1)));
println();
real(c1) = 3.0; imag(c1) = 4.0;
c = log_complex(c1);
printf("log"); print_complex(c1); printf(" = "); print_complex(c);
println();
printf("exp"); print_complex(c); printf(" = "); print_complex(exp_complex(c));
println();
real(c1) = 2.0;
imag(c1) = 0.0;
c = pow_complex(c1, 10.0);
printf("pow("); print_complex(c1); printf(", 10) = "); print_complex(c);
println();
printf("log2"); print_complex(c); printf(" = "); print_complex(log2_complex(c));
println();
real(c1) = 1000000.0;
printf("log10"); print_complex(c1); printf(" = "); print_complex(log10_complex(c1));
println();
real(c1) = 1.0 / 100.0;
printf("log10"); print_complex(c1); printf(" = "); print_complex(log10_complex(c1));
println();
real(c1) = 2.0; imag(c1) = 1.0;
c = square_complex(c1);
printf("square"); print_complex(c1); printf(" = "); print_complex(c);
println();
printf("sqrt"); print_complex(c); printf(" = "); print_complex(sqrt_complex(c));
println();
c = pow_complex(c1, 3.0);
printf("pow("); print_complex(c1); printf(", 3) = "); print_complex(c);
println();
printf("curt"); print_complex(c); printf(" = "); print_complex(curt_complex(c));
println();
imag(c1) = 0.0;
printf("12th root of "); print_complex(c1); printf(" = "); print_complex(ithrt_complex(c1, 12));
println();
real(c1) = -2.0;
imag(c1) = 0.0;
printf("pow("); print_complex(c1); printf(", -2.0 = "); print_complex(pow_complex(c1, -2.0));
println(); println();
printf("Eulers's identity testing: the most beauty equation in the World!\n");
printf("e^(iPI) + 1= 0 = "); print_complex(eiw(pi));
println();

destroy_complex(c1);
destroy_complex(c2);
destroy_complex(c);

println();
printf("bye.\n");

return 0;
}

void println()
{
printf("\n");
}


/* END */

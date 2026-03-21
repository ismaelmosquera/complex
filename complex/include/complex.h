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

#ifndef ___IMR_COMPLEX_H___
#define ___IMR_COMPLEX_H___

#ifdef __cplusplus
extern "C"{
	#endif

/*
* Complex Library.
*
* A comprehensive code library to compute with complex numbers.
* We first declare a Complex type, and use it to implement complex computation.
*
* Here you can find basic functions as:
* - create_complex
* - destroy_complex
* - clone_complex
* - equals_complex
* print_complex
*
* Arithmetic functions as:
* - add_complex
* - sub_complex
* - mul_complex
* - div_complex
*
* Some general purpose functions as:
* - reciprocal_complex
* - conjugate_complex
* - mag_complex
* - arg_complex
*
* some trigonometric functions as:
* - sin_complex
* - asin_complex
* - cos_complex
* - tan_complex
* - atan_complex
* - atan2_complex
*
* Analytic functions as:
* -exp_complex
* - log_complex
* - log2_complex
* - log10_complex
* Take in account that you can compute logarithms for any base using just the log function.
* loga(b) = log(b) / log(a)
* where a and b are complex numbers.
* Example:
* a = (2.0, 1.0i)
* b = (3.0, 4.0i)
* then
* loga(b) = log(3.0, 4.0i) / log(2.0, 1.0) = (2.0, 0.0i)
*
* Power and root functions as:
* - square_complex
* - pow_complex
* - sqrt_complex
* - curt_complex ( cubic root )
* - ithrt_complex (ith root )
*
* and the Euler's identity:
* - eiw ( e^(iw) = cos(w) + isin(w) ), where w is expressed in radians.
*
* We encourage you to see below to know more about it.
* This piece of software is devoted to our cat Mimi Agata, she passed away on 12/12/2025
*
* Author: Ismael Mosquera Rivera.
*
*/

/* Complex type definition */
typedef struct
{
	double _real;
	double _imag;
}Complex;

/*
* Creates a complex number.
* param: real Real part for this complex number.
* param: imag Imaginary part for this complex number.
*
* returns: A new instance for a Complex.
*
*/
Complex* create_complex(double real, double imag);

/*
* Destroys a complex number.
* param: c Complex number to destroy.
*
*/
void destroy_complex(Complex* c);

/*
* Makes a clone from the complex number passed as parameter.
* param: c Complex number to be cloned.
*
* returns: A clone of the complex number passed as parameter.
*
*/
Complex* clone_complex(const Complex* c);

/*
* Evaluates for equality.
* param. c1 A pointer to a complex number.
* param: c2 A pointer to a complex number.
*
* returns: 1 if equal or 0 otherwise.
*
*/
int equals_complex(const Complex* c1, const Complex* c2);

/*
* Prints a complex number to the console.
* param: c Complex number to print.
*
*/
void print_complex(const Complex* c);

/*
* Adds two complex.
* param: c1 A pointer to a complex number.
* param: c2 A pointer to a complex number.
*
* returns: c1 + c2
*
*/
Complex* add_complex(const Complex* c1, const Complex* c2);

/*
* Substracts a complex number from another one.
* param: c1 A pointer to a complex number.
* param: c2 A pointer to a complex number.
*
* returns: c1 - c2
*
*/
Complex* sub_complex(const Complex* c1, const Complex* c2);

/*
* Multiplies two complex numbers.
* param: c1 A pointer to a complex number.
* param: c2 A pointer to a complex number.
*
* returns: c1 * c2
*
*/
Complex* mul_complex(const Complex* c1, const Complex* c2);

/*
* Divides two complex numbers.
* param: c1 A pointer to a complex number.
* param: c2 A pointer to a complex number.
*
* returns: c1 / c2
*
*/
Complex* div_complex(const Complex* c1, const Complex* c2);

/*
* Scales a complex number by a factor.
* param: c A pointer to a complex number.
* param: factor A scalar.
*
* returns: complex number passed as parameter scaled by the factor.
*
*/
Complex* scale_complex(const Complex* c, double factor);

/*
* Computes the magnitude for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: magnitude of the complex number passed as parameter.
*
*/
double mag_complex(const Complex* c);

/*
* Computes the argument for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: argument of the complex number passed as parameter.
*
*/
double arg_complex(const Complex* c);

/*
* Computes the reciprocal for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: reciprocal for the complex number passed as parameter.
*
*/
Complex* reciprocal_complex(const Complex* c);

/*
* Gets the conjugated complex of the one passed as parameter.
* param: c A pointer to a complex number.
*
* returns: conjugated of the complex number passed as parameter.
*
*/
Complex* conjugate_complex(const Complex* c);

/*
* Computes the sine for the complex number passed as parameter.
* param: c a pointer to a complex number.
*
* returns: sine of the complex passed as parameter.
*
*/
Complex* sin_complex(const Complex* c);

/*
* Computes the arcsine of the complex passed as parameter.
* param: z
* A pointer to a complex number.
*
* returns: the arcsine of the complex passed as parameter or NULL if the operation cannot be done.
*
*/
Complex* asin_complex(const Complex* z);

/*
* Computes the cosine for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: cosine of the complex passed as parameter.
*
*/
Complex* cos_complex(const Complex* c);

/*
* Computes the arccosine of the complex number passed as parameter.
* param: z
* A pointer to a complex number.
*
* returns: arccosine of the complex passed as parameter or NULL if the operation acannot be done.
*
*/
Complex* acos_complex(const Complex* z);

/*
* Computes the tangent for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: tangent of the complex passed as parameter.
*
*/
Complex* tan_complex(const Complex* c);

/*
* Computes the arctangent of the complex number passed as parameter.
* param: z
* A pointer to a complex number instance.
*
* returns: arctangetnt of the complex passed as parameter or NULL if the operation cannot be done.
*
*/
Complex* atan_complex(const Complex* z);

/*
* Computes the arctangent for two parameters.
* param: z1
* A pointer to a complex number instance.
* param: z2
* A pointer to a complex number instance.
*
* returns: atan2 or NULL if the operation cannot be done.
*
*/
Complex* atan2_complex(const Complex* z1, const Complex* z2);

/*
* Computes the exponential for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: exponential of the complex passed as parameter.
*
*/
Complex* exp_complex(const Complex* c);

/*
* Computes the natural logarithm for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: Natural logarithm of the complex passed as parameter.
*
*/
Complex* log_complex(const Complex* c);

/*
* Computes the log2 for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: log2 of the complex passed as parameter.
*
*/
Complex* log2_complex(const Complex* c);

/*
* Computes the log10 for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: log10 of the complex passed as parameter.
*
*/
Complex* log10_complex(const Complex* c);

/*
* Computes the square for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: Square of the complex passed as parameter.
*
*/
Complex* square_complex(const Complex* c);

/*
* Raises the complex passed as first parameter to the power passed as second parameter.
* param: c A pointer to a complex number.
* param: radix A floating point number to be the power to raise.
*
* returns Complex passed as first parameter raised to the power passed as a second parameter.
*
*/
Complex* pow_complex(const Complex* c, double radix);

/*
* Computes the square root for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: Square root of the complex passed as parameter.
*
*/
Complex* sqrt_complex(const Complex* c);

/*
* Computes the cubic root for the complex number passed as parameter.
* param: c A pointer to a complex number.
*
* returns: Cubic root of the complex passed as parameter.
*
*/
Complex* curt_complex(const Complex* c);

/*
* Computes the ith root for the complex number passed as first parameter, according to the radical index passed as a second parameter.
* param: c A pointer to a complex number.
* param: ithindex Radical index.
*
* returns: ith root of the complex passed as first parameter according to the index passed as second parameter.
*
*/
Complex* ithrt_complex(const Complex* c, int ithindex);

/*
* Euler's identity.
* param: w Angle expressed in radians.
*
* returns: e^(iw) = cos(w) + isin(w)
*
*/
Complex* eiw(double w);

/* macros to access complex fields */
#define real(c) ((c)->_real)
#define imag(c) ((c)->_imag)

#ifdef __cplusplus
}
	#endif

#endif

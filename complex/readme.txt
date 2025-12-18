The Complex C Library implements functions to efficient computation with complex numbers.

- Basic management: create, destroy, clone, equals, print.
- Arithmetic: addition, substtraction, multiplication, division.
- General: reciprocal, conjugated, magnitude, argument.
- Trigonometric: sin, cos, tan.
- Analytic: exp, log, log2, log10.
- Power and roots: square, pow, sqrt, curt, ithrt.
- Euler's identity: e^(iw) = cos(w) + isin(w)

We used the MinGW ( Minimalist GNU for Windows ) compiler.
If you are under Linux, you must edit the Makefile and just change all entries: icomplex.dll to icomplex.so, 
and the shared library should be builded.
If you want to install the MinGW compiler in your MS-Windows system,
you can get the command line installer from: https://github.com/ismaelmosquera/cwmidi/
there is also a pdf where in the section devoted to 'Tools' there are explanations 
to easily install it in your system.
 
The library should be already builded and placed in the lib folder.
If you need to rebuild it, just type:

make

from the command line, and the library will be builded and placed into the lib folder.

This software is devoted to our cat Mimi Agata, she passed away on 12/12/2025
  
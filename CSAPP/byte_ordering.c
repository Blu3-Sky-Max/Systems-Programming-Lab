
#include <stdio.h> 
#include <stdint.h> 



#define P  puts("") 
/* example of byte ordering from csapp 
 * include floating and double  explanation
 *  */ 


typedef unsigned char * byte_pointer; 

 // you can even receive it here as void just to play 
void show_byte_data_type ( void * dat, size_t size_data ) { 


	// you can use uint8_t *  just to play to
	byte_pointer data = (byte_pointer) dat; 


   for ( int i=0; i < size_data; i++) 

	   fprintf(stdout,"%.2x ", data [i] ); 

     
    puts(""); 





} 	
 
void show_int ( int data) { 

	show_byte_data_type ( ( byte_pointer ) &data, sizeof(int) ); 

} 	


void show_pointer(void * data) { 

	show_byte_data_type ( (byte_pointer) &data, sizeof(void *) ); 

} 

void show_float( float data ) { 

	show_byte_data_type ( (byte_pointer) &data, sizeof(float) ); 

} 

void show_char ( char data) { 

	show_byte_data_type ( (byte_pointer) & data, sizeof(char) ) ; 

}

void show_double ( double data ) { 

	show_byte_data_type ( (byte_pointer) &data, sizeof(double) ); 

	} 

int main (void ) { 

    
    /* int is 4byte and 274 is 100010010 in binary 
     * taking it per  4bits gives 0001 0001 0010 which 
     * give 1 1 2 and if the machine is
     *  little endian 12 01 00 00  
     *  big endian  00 00 01 12 
     */  
	

     int x= 274;

     /*  with IEEE 754 floating formular (-1)^sign. (2)^(c -127) .(1 + f) 
      *  c = characteristic 
      *  f = mantissa 
      *   since float is 4bytes, which is 32 bits
      *
      *   calculations goes like: 
      *
      *   sign is positive since the value is 21.8 not -21.8 
      *   positive  is 0 and negative 1 
      *
      *   (-1)^0 = 1 
      *   
      *   for characteristic the value is 21 and binary is 10101 
      *   then take the dots to the leftmost 1 which gives 1.0101 
      *   (if it was like 0101 then we going to have 1.01 since that's
      *   where the 1 leftmost is which is 2^2) and that's 2^4 in decimal places then
      *    2^c-127 = 2^4
      *    c - 127 = 4
      *     c = 131 
      *
      *     131 binary is 10000011, 8bits  
      *
      *     then for the f the mantissa .8
      *
      *     0.8 * 2 = 1.6 = 1 bits so we have 0.6 
      *     0.6 * 2 = 1.2 = 1 bits so we have 0.2
      *     0.2 * 2 = 0.4 = 0 bits so we have 0.4
      *     0.4 * 2 = 0.8 = 0 bits so we have 0.8
      *     we are back to 0.8
      *     0.8 * 2 = 1.6 = 1 bits so we have 0.6
      *     0.6 * 2 = 1.2 = 1 bits so we have 0.2
      *      .
      *      .
      *      .
      *      .
      *      .
      *      . 
      *      up to 23bits
      *
      *      how do know if to get 23bits? 
      *      i added sign 1bits + characteristic (8bits) = 9bits
      *      and float is 32bits, 32 - 9 = 23bits of mantissa 
      *
      *      note: you take the binary of 21 which is 10101, add 5bits 
      *      then add 19 from the 23bits mantissa  which make it 23 bits so you'll have 
      *
      *      1.0101 1100 1100 1100 1100 110 (the leading 1 isn't counted and the last bits
      *       is zero so no rounding ) we have 23bits 
      *       
      *      adding  0 (sign) +  131 (8bits) + 0.8 ( 23bits) = 32bits (4 byte ) 
      *
      *      0100 0001 1010 1110 0110 0110 0110 0110
      *
      *      4     1    A    E    6    6     6   6 
      *
      *      little endian  = 66 66 ae 41 
      *
      *      Big endian = 41 ae 66 66 
      */ 
             
     float y= 21.8; 
     int *p= &x;

     /* same step like the float but  here double is 8byte which is 64bits 
      *
      *   machine code = (-1) ^sign * (2)^(c-1023) * ( 1 + f) 
      * sign positive =0 
      *
      * character = 21 same as the floating  10101 which is 2^4 and gives 
      *
      * 2^c-1023  = 2^4
      *  c = 4 + 1023  = 1027  
      * and 1027 is 10000000011 
      *
      * f= 0.6 * 2 = 1.2 we have 1bits = 0.2
      *    0.2 * 2= 0.4 we have 0 bits = 0.4
      *    0.4 * 2 = 0.8 we have 0 bits = 0.8
      *    0.8 * 2 = 1.6 we have 1 bits  = 0.6 
      *
      *    we back to 0.6
      *    .
      *    .
      *    .
      *    .
      *    .
      *    . 
      *    52bits 
      *    
      *    64 - 11 char'  -1 sign = 52bits mantissa 
      *     
      *    take the 21 bit 10101,5bits and add 48 bits of mantissa to give 52bits
      *
      *    1.0101 1001 1001 1001 1001 1001 1001 1001 1001 1001 1001 1001 1001 
      *
      *    ( the leading one is not counted and the next number is 1 since 0.6 produce 1001 repeatedly 
      *    and if you look at it the next one is 1001, since the next number is 1 there's rounding ) <- read
      *     
      *    0100 0000 0011 0101 1001 1001 1001 1001 1001 1001 1001 1001 1001 1001 1001 1001
      *
      *    4    0     3    5    9     9   9    9    9    9    9    9    9    9    9    A -> a because there's rounding
      *
      *    Big endian = 40 35 99 99 99 99 99 9a
      *
      *    little endian = 9a 99 99 99 99 99 35 40
      *
      *    0 (1 bits sign) +  1027 (11 bits characteristic) + 0.6 ( 52 mantissa ) = 64 bits double 
      */ 

     double z= 21.6; 

    char here = 'A';  


   show_float ( y ); 
     
    P; 

    show_int( x ); 
    
    P; 

    show_pointer( p ); 

    P; 
    
    show_char ( here ); 

    P; 

     show_double ( z); 
      
     P; 

} 


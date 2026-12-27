
#include <stdint.h> 
#include <stdio.h> 
  /* program to check machine run on  little endian 
   * or Big endian 
   *
   * each step is been explained from memory to code 
   */ 




int main (void) { 
            
	/* hex decimal range 0-f and and uint32_t is 4bytes 
	 * which can hold up to 8 hexdec' values from 0-f since 1byte 
	 * is 8 bits. 
	 *
	 * memory/virtual virtual memory is an array of byte per block 
	 * meaning one memory address add is 8bits  
	 */ 

	  uint32_t x = 0x0219321ff;

	 int y=20;  

	 uint64_t z= 0x012892749fabc; /* this can hold up to 16 hex but inserted 13 and in the front are zeros to complete */ 
	 

	  uint8_t *pointer = (uint8_t *) &x; /* this is pointing to address of zero location */ 


	  /* checking if it little endian or big endian
	   * if you check the if i'm using to value like the
	   * 0x02 which I'm checking the first location which is 
	   * 8bit. 8bit can hold two value of hex right since 4 bits 
	   * is for one values */ 


	  if ( pointer[0] == 0x02) 
		  fprintf(stdout,"Big Endian for 32bit (4byte)\n" ); 

	  if ( pointer [0] == 0xff ) 
		  fprintf(stdout,"little Endian for 32bit (4byte)\n") ;

	  for ( int i=0; i< sizeof(uint32_t); i++)

		  fprintf(stdout,"%#x\n", pointer[i]) ;

	  puts(""); 


	   pointer = (uint8_t *) &y; 


	  for ( int i=0; i < sizeof(int); i++)
		 /* expect this to print 0x14 since converting from base 10 to base 16 */  
		  fprintf(stdout,"%#x\n", pointer[i]); 


	  puts(""); 

	   pointer = (uint8_t *) &z; /* I'm using 8bit cause each memory address is 8bits */ 


	   if ( pointer [0] == 0xbc) 
		   fprintf(stdout,"Little Endian for 64 bits(8byte)\n"); 

	   if ( pointer [0] == 0x00)  
			 fprintf(stdout, "Big Indian for 64 (8byte) \n");  

	  for ( int i=0; i < sizeof(uint64_t) ; i ++) 

		  fprintf(stdout,"%#x\n", pointer [i] ); 



	  fflush(stdout); 
         
     










} 

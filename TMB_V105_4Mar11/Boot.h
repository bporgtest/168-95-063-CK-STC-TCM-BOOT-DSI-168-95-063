/*
|=============================================================
|   BOOT.H   -   Defines for BOOT
|
|=============================================================
*/

#define TRUE         1
#define FALSE        0

#define ENB_ELCC         1    /* 1=Enable ELCC features */


/*  Version numbers follow form of:  x.yy 
 |      x = major version:  0..9
 |      y = minor version: 00..99
 */
#define Version_Name   "BOOTLoader"
#define Version_Year    11    /* base year 2000 */
#define Version_Month    3    /* Mar */
#define Version_Day      4

// Boot version storage area
#define bootVersion ((int code *) 0xFFC)


// *** Common Defines **
#if !defined(BYTE_DEF)
  typedef unsigned char BYTE;
  typedef unsigned int WORD;
  typedef unsigned long;
  #define BYTE_DEF
#endif  

#if !defined(min)
  #define MAX(a,b) (((a) > (b)) ? (a) : (b))
  #define MIN(a,b) (((a) < (b)) ? (a) : (b))
  #define RANGE_LMT(a, l, h) (((a) > (h)) ? (h) : (((a) < (l)) ? (l) : (a)))
#endif


#if !defined(LOWBYTE)
  #define LOWBYTE(word)   ((BYTE)( (word)&0xFF) )
  #define HIGHBYTE(word)  (LOWBYTE( (word)>>8 ) )
  #define DIM(x)          (sizeof(x) / sizeof(x[0]))
#endif



//  *** Global Values ***
//  These values are owned by TM.C module and
//  are "extern" to other modules.
//
#if defined(BOOT_C)
  #define  _EXTRN_            // inside CAMP.C module
#else
  #define  _EXTRN_  extern    // all other modules
#endif

/*** add global values here ***/

#undef _EXTRN_       

/* end BOOT.H */

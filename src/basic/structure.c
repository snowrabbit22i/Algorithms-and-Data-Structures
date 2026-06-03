/* 構造体を用いた三角形の面積計算 */

#include <stdio.h>
#include <math.h>

typedef struct Point2D {
    double x;
    double y;
} Point2D;

typedef struct Triangle {
    Point2D p1;
    Point2D p2;
    Point2D p3;
} Triangle;

Point2D ScanPoint2D( void );
double Distance2D( Point2D a, Point2D b );

int main(void){
    Triangle t;
    double a, b, c, s, T;

    t.p1 = ScanPoint2D();
    t.p2 = ScanPoint2D();
    t.p3 = ScanPoint2D();

    a = Distance2D( t.p1, t.p2 );
    b = Distance2D( t.p2, t.p3 );
    c = Distance2D( t.p3, t.p1 );
    
    s = ( a + b + c ) / 2;
    T = sqrt( (((s-(a+b+c))*s + (a*b+b*c+c*a))*s - (a*b*c))*s );
    printf("Area of this triangle is %lf.\n", T);

    return 0;
}

Point2D ScanPoint2D( void ){
    Point2D p;
    printf( "input 2 values:\n" );
    scanf( "%lf", &p.x );
    scanf( "%lf", &p.y );
 
    return( p );
}

double Distance2D( Point2D a, Point2D b ){
    double sx, sy;
    sx = (a.x - b.x) * (a.x - b.x);
    sy = (a.y - b.y) * (a.y - b.y);
 
    return( sqrt( sx + sy ) );
}


/* 構造体を使用しない場合は以下 */
// double Distance( double x1, double y1, double x2, double y2 ){
//     double sx, sy;
//     sx = (x1 - x2) * (x1 - x2);
//     sy = (y1 - y2) * (y1 - y2);
 
//     return( sqrt( sx + sy ) );
// }

// int main(void){
//     double A[2], B[2], C[2], a, b, c, s, T;

//     printf( "input 2 values A\n" );
//     printf( "x: " );    scanf( "%lf", &A[0] );
//     printf( "y: " );    scanf( "%lf", &A[1] );
//     printf( "input 2 values B\n" );
//     printf( "x: " );    scanf( "%lf", &B[0] );
//     printf( "y: " );    scanf( "%lf", &B[1] );
//     printf( "input 2 values C\n" );
//     printf( "x: " );    scanf( "%lf", &C[0] );
//     printf( "y: " );    scanf( "%lf", &C[1] );

//     a = Distance( A[0], A[1], B[0], B[1] );
//     b = Distance( B[0], B[1], C[0], C[1] );
//     c = Distance( C[0], C[1], A[0], A[1] );

//     s = ( a + b + c ) / 2;
//     T = sqrt( s * ( s - a ) * ( s - b ) *( s - c ) );

//     printf("Area of this triangle is %lf.\n", T);

//     return 0;
// }

#include <stdio.h>
#include <math.h>

float get_hypotenuse(float x, float y) {
    /*****************
    # YOUR CODE HERE #
    *****************/
   return sqrt(x*x + y*y);
    //return hypot(x, y);// Sử dụng hàm hypot để tính cạnh huyền của tam giác vuông với hai cạnh góc vuông là x và y
}

int main(){
    float x, y;
    scanf("%f%f", &x, &y);
    
    float z = get_hypotenuse(x, y);
    printf("z = %.2f\n", z);
    
    return 0;
}
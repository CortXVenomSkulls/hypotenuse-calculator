#include <stdio.h>
#include <math.h>
int hypotenuse(int x,int y){
    return sqrt(pow(x,2)+pow(y,2));
}
int main() {
    int x , y;
    printf("enter one side: ");
    scanf("%d", &x);
    printf("enter other side: ");
    scanf("%d", &y);
    printf("hypotenuse is: %d\n", hypotenuse(x,y));

}


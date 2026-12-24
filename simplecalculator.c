#include<stdio.h>
int main(){
    
    double a;
    double b;
    double result;
    char op;
  
  printf("simple calculator\n");
  
  printf("input for 1 number: ");
  scanf("%lf",&a);
  
  printf("input for 2 number: ");
  scanf("%lf", &b);
  
  printf("enter operator: ");
  scanf(" %c", &op);
  
  if(op == '+'){
      result = a + b;
  }
  else if(op == '-'){
      result = a - b;
  }
  else if(op == '*'){
      result = a * b;
  }
  else if(op == '/'){
    if(b != 0){
        result = a / b;
    }
  else{
      printf("Invalid operator\n");
      return 0;
  }
  }

  printf("Result: %.2lf\n", result);

  return 0;
}

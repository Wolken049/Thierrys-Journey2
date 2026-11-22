#include <stdio.h>
int calculate(int x, char op, int y) {
 	float Ans;
  	switch (op) {
  	   	case '+' :
  	  	 	Ans = x + y;
  	  	   	break;
  	  	case '-' :
  	  	    Ans =  x - y;
  	  	    break;
  	  	case '*' :
  	  	   	Ans =  x * y;
  	  	    break;
  	  	case '/' :
  	  	    Ans = x / y;
  	  	    break;
	}
	return Ans;
}

int main() {
	int i;
	int j;
	char op;
	float Ans;

	printf("Please enter your operation: ");
	scanf("%i, %c, %i", &i, &op, &j);

	printf("%i\n", i);	
	printf("%c\n", op);
	printf("%i\n", j);


	Ans = calculate(i, op, j);

	//printf("%f\n", Ans);
}

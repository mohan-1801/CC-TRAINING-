
#include <stdio.h>

typedef struct employee {
	int emp_id;
	char emp_name[50];
	float emp_salary;
} acer;

int main()
{
	int i,n;
	scanf("%d",&n);
	acer e[n];
	for (i=0; i<n; i++) {
		scanf("%d%s%f", &e[i].emp_id,e[i].emp_name,&e[i].emp_salary);
	}

	for (i=0; i<n; i++) {

		if(e[i].emp_salary<= 30000) {
			printf("income low employee is: %s\n",e[i].emp_name);
			printf("Employee ID: %d\n", e[i].emp_id);
		}
		    else{
                printf("Income high employee is: %s\n", e[i].emp_name);
                printf("Employee ID: %d\n", e[i].emp_id);
		}
	}
	return 0;
	}


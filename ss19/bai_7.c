#include <stdio.h>
int main(){
	int choice, n=0;
	int arr[100];
	int *p = arr;
	do{
		printf("+-----------------MENU-----------------+\n");
		printf("|1. Nhap vao so phan tu va tung phan tu|\n");
		printf("|2. Hien thi cac phan tu trong mang    |\n");
		printf("|3. Tinh do dai cua mang               |\n");
		printf("|4. Tinh tong cac phan tu trong mang   |\n");
		printf("|5. Hien thi phan tu lon nhat          |\n");
		printf("|6. Thoat                              |\n");
		printf("+--------------------------------------+\n");
		printf("Moi ban nhap lua chon :");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so phan tu :");
				scanf("%d",&n);
				for(int i=0 ; i<n ; i++){
					printf("Nhap phan tu :");
					scanf("%d",(p+i));
				}
				break;
			case 2:
				if(n==0){
					printf("Mang chua duoc nhap ! Moi nhap lai");
					break;
				}
				printf("Cac phan tu :");
				for(int i=0 ; i<n ; i++){
					printf("%d ",*(p+i));
		    	}
		    	printf("\n");
				break;
			case 3:
				printf("Do dai cua mang la %d\n",n);
				break;
			case 4:
				if(n==0){
					printf("Mang chua duoc nhap ! Moi nhap lai");
					break;
				}
				int sum = 0;
				for(int i=0 ; i<n ; i++){
					sum += *(p + i);
				}
				printf("Tong cac phan tu = %d\n",sum);
				break;
			case 5:
				if(n==0){
					printf("Mang chua duoc nhap ! Moi nhap lai");
					break;
				}
				int max = *p;
				for(int i=1 ; i<n ; i++){
					if(*(p+i) > max)
					max = *(p+i);
				}
				printf("Phan tu lon nhat = %d",sum);
				break;
			case 6:
				printf("Thoat");
				break;					
		}
	}while (choice !=6);

}


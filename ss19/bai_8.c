#include <stdio.h>
int main(){
	int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0)
            return 0;
    return 1;
}
	int choice, n=0;
	int arr[100];
	int *p = arr;
	do{
		printf("+-------------------------MENU-------------------------+\n");
		printf("|1. Nhap vao so phan tu va tung phan tu                |\n");
		printf("|2. In ra cac phan tu la so chan                       |\n");
		printf("|3. In ra cac phan tu la so nguyen to                  |\n");
		printf("|4. Dao nguoc mang                                     |\n");
		printf("|5. Sap xep mang                                       |\n");
		printf("|6. Tang dan                                           |\n");
	    printf("|7. Giam dan                                           |\n");
		printf("|8. Nhap vao mot phan tu va tim kiem phan tu trong mang|\n");
		printf("|9. Thoat                                              |\n");
		printf("+------------------------------------------------------+\n");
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
				printf("Cac so chan: ");
                 for (int i = 0; i < n; i++) {
                     if (*(p + i) % 2 == 0)
                    printf("%d ", *(p + i));
                }
                 printf("\n");
				break;
			case 3:
				if(n==0){
					printf("Mang chua duoc nhap ! Moi nhap lai");
					break;
				}
				printf("Cac so nguyen to: ");
                 for (int i = 0; i < n; i++) {
                    if (isPrime(*(p + i)))
                        printf("%d ", *(p + i));
                }
            printf("\n");
				break;
			case 4:
				if(n==0){
					printf("Mang chua duoc nhap ! Moi nhap lai");
					break;
				}
				for (int i = 0; i < n / 2; i++) {
                int temp = *(p + i);
                    *(p + i) = *(p + (n - 1 - i));
                    *(p + (n - 1 - i)) = temp;
                }
                printf("Da dao nguoc mang!\n");
				break;
			case 5:
				printf("Chon 6 or 7 de giam dan or tang dan \n");
				break;
			case 6:
				for (int i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (*(p + j) < *(p + i)) {
                            int temp = *(p + i);
                            *(p + i) = *(p + j);
                            *(p + j) = temp;
                        }
                    }
                }
                printf("Da sap xep tang dan!\n");
				break;
			case 7:
				for (int i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (*(p + j) > *(p + i)) {
                            int temp = *(p + i);
                            *(p + i) = *(p + j);
                            *(p + j) = temp;
                        }
                    }
                }
                printf("Da sap xep giam dan!\n");
				break;
			case 8:
				if(n==0){
					printf("Mang chua duoc nhap ! Moi nhap lai");
					break;
				}
				int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (*(p + i) == x) {
                        printf("Phan tu %d co o vi tri %d\n", x, i);
                        found = 1;
                }
            }

                if (!found)
                    printf("Khong tim thay phan tu trong mang!\n");
				break;
			case 9:
				printf("Thoat");
				break;
		}
	}while(choice!=9);

}


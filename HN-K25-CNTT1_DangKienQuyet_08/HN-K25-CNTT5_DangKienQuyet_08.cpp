#include<stdio.h>
int main(){
	int n=0,choice,pos,value,length;
	int arr[100];
	do{
	printf("------------------------MENU------------------------\n");
	printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	printf("2.In ra cac gia tri cac phan tu trong mang\n");
	printf("3.Tinh tong cua cac so nguyen to co trong mang\n");
	printf("4.In ra cac phan tu co index la so le trong mang\n");
	printf("5.Them moi mot phan tu vao cuoi mang\n");
	printf("6.Xoa phan tu tai mot vi tri cu the\n");
	printf("7.Sap xep mang theo thu tu giam dan\n");
	printf("8.Kiem tra su ton tai cua phan tu trong mang\n");
	printf("9.In ra cac phan tu xuat hien mot lan trong mang\n");
	printf("10.Cap nhat tat ca so am trong mang thanh gia tri 0\n");
	printf("11.Ket thuc chuong trinh\n");
	printf("Moi ban nhap 1-10: ");
	scanf("%d",&choice);
        switch (choice) {
            case 1:
                printf("Nhap vao so phan tu cua mang: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap phan tu thu %d: ", i + 1);
                    scanf("%d", &arr[i]);
                }
                printf("Nhap thanh cong!\n");
                break;
            case 2:
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 3: {
            	int length,sum=0;
				if (length == 0){
				printf("Mang rong \n");
			}else{
				for (int i=0 ; i < length; i++){
					sum+= arr[i];
				}
				printf("Tong cac so nguyen trong mang la %d",sum);
			}
                break;
            }
            case 4:
            	int NumberOdd;
            	for (int i = 0; i < n; i++)
            	NumberOdd=arr[i]%2==1;
            	printf(" Cac phan tu co index la so le trong mang: %d\n ",NumberOdd);
            	break;
            case 5: {
            	if (length = 0){
            	printf("mang rong");
            }else{
            	printf("nhap so muon them: ");
            	scanf("%d",&value);
            	arr[length=value];
            	length++;
            	printf("Da them thanh cong\n");
			}
                break;
            }
            case 6: {
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d\n", pos);
                }
                break;
            }
            case 7: {
                    	for (int i = 0; i < n - 1; i++) {
                        	int max = i;
                        	for (int j = i + 1; j < n; j++) {
                            	if (arr[j] > arr[max]) max = j;
                        	}
                        	int temp = arr[i];
                        	arr[i] = arr[max];
                        	arr[max] = temp;
                    	}
                	
                	printf("Mang sau khi sap xep: ");
                	for (int i = 0; i < n; i++) {
                    	printf("%d ", arr[i]);
                	}
                }
                	printf("\n");
                	break;
            case 11:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
                break;
        }
    }while (choice != 11);
   return 0;
}





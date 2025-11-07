#include <stdio.h>
int main(){
	int arr[100], choice, i, j, n, size, isprime;
	do{
		printf("MENU:\n");
		printf("1.   Nhap so phan tu va gia tri cac phan tu trong mang\n");
		printf("2.   In ra cac gia tri cua cac phan tu trong mang\n");
		printf("3.   Tim ra gia tri nho nhat va lon nhat trong mang\n");
		printf("4.   In ra tong cua tat ca cac phan tu\n");
		printf("5.   Them mot phan tu vao cuoi mang\n");
		printf("6.   Xoa phan tu tai mot vi tri cu the\n");
		printf("7.   Sap xep mang theo thu tu tang dan (Bubble sort)\n");
		printf("8.   Tim kiem mot phan tu xem no co o trong mang khong\n");
		printf("9.   In ra toan bo so nguyen to trong mang\n");
		printf("10.  Sap xep mang theo thu tu tang dan (Selection sort)\n");
		printf("0.   Thoat chuong trinh\n");
		printf("Nhap lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1: {
                printf("Nhap so luong phan tu: ");
                scanf("%d", &size);
                for (int i = 0; i < size; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("\n");
                break;
            }
            case 2: {
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < size; i++)
                	printf("%d ", arr[i]);
                printf("\n\n");
                break;
            }
            case 3: {
            	int max=arr[i],min=arr[i];
            	for(i=0;i<size;i++){
            	if(arr[i]>max)
            	max=arr[i];
            	if(arr[i]<min)
            	min=arr[i];
            }
            	printf("Gia tri lon nhat trong mang la: %d\n",max);
            	printf("Gia tri nho nhat trong mang la: %d\n",min);
				printf("\n");
				break;
			}
			case 4: {
				int sum=0;
				for(i=0;i<size;i++){
					sum+=arr[i];
			}
				printf("Tong cua cac phan tu trong mang la: %d\n",sum);
					printf("\n");
				break;
			}
			case 5: {
				int value;
                if (size>=100) {
                    printf("Mang da day!");
                    break;
                }
                printf("Nhap gia tri can them vao cuoi mang: ");
                scanf("%d", &value);
                arr[size]=value;
                size++;
                printf("Da them %d vao cuoi mang.\n", value);
            }
                break;
            case 6: {
                int pos;
                printf("Nhap vi tri muon xoa (0 - %d): ", size-1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < size - 1; i++)
                    arr[i] = arr[i + 1];
                size--;
                printf("Da xoa phan tu tai vi tri %d.\n", pos);
                break;
            }
            case 7: {
            	for(i=0;i<size-1;i++){
            		for(j=0;j<size-1-i;j++){
            			if (arr[j] > arr[j + 1]) {
            				int temp=arr[j];
            				arr[j]=arr[j+1];
            				arr[j+1]=temp;
            			}
					}
				}
				printf("Da sap xep theo thu tu tang dan.\n");
				break;
			}
			case 8: {
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (i = 0; i < size; i++) {
                    if (arr[i] == x) {
                        printf("Phan tu %d co trong mang tai vi tri %d.\n\n", x, i);
                        found = 1;
                        break;
                    }
                }
                if (!found)
                    printf("Khong tim thay phan tu %d trong mang.\n\n", x);
                break;
            }
            case 9: {
                int count = 0;
    			for (int i = 0; i < n; i++) {
        			int num = arr[i];
        			int flag = 1; 
        			if (num <= 1) {
            			flag = 0;
        			} else {
            			for (int j = 2; j * j <= num; j++) {
                			if (num % j == 0) {
                    		flag = 0; 
                    		break;
                		}
            		}
        		}
        		if (flag) {
            			printf("%d ", num);
            		count++;
        		}
    		}
    			if (count == 0) {
        			printf("Khong co so nguyen to nao trong mang.\n");
    			} else {
        			printf("\nTong cong co %d so nguyen to.\n", count);
    			}
                break;
            }
            case 10: {
                for (i = 0; i < size - 1; i++) {
                    int minIndex = i;
                    for (j = i + 1; j < size; j++) {
                        if (arr[j] < arr[minIndex])
                            minIndex = j;
                    }
                    if (minIndex != i) {
                        int temp = arr[i];
                        arr[i] = arr[minIndex];
                        arr[minIndex] = temp;
                    }
                }
                printf("Da sap xep theo thu tu tang dan.\n\n");
                break;
            }
			case 0:
				printf("Thoat chuong trinh.");
				break;
			default:
                printf("Lua chon khong hop le.\n");
	}
	} while(choice!=0);
	return 0;
}

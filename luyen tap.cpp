#include<stdio.h>

int main(){
	int numbers[100];
	int choice, n;
	int currentIndex, newValue, indexDelete;
	int i, j;
	int min, size, newNumbers; 
	
	do{
		printf("\n***************MENU*****************");
		printf("\n1.Nhap so luong phan tu va gia tri tung phan trong mang");
		printf("\n2.In ra cac gia tri phan tu trong mang");
		printf("\n3.In ra so lon hon gia tri trung binh cua cac phan tu co trong mang");
		printf("\n4.In ra gia tri nho nhat cua cac phan tu trong mang");
		printf("\n5.Them moi mot phan tu vao dau mang");
		printf("\n6.Xoa phan tu tai mot vi tri cu the");
		printf("\n7.Sap xep mang theo thu tu tang dan");
		printf("\n8.Kiem tra su ton tai cua phan tu trong mang");
		printf("\n9.In ra cac phan tu xuat hien dung 2 lan trong mang");
		printf("\n10. In so lan xuat hien cua 1 phan tu");
		printf("\n11.Thoat");
		printf("\nLua chon cua ban la: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Nhap so phan tu can nhap gia tri: ");
				scanf("%d", &n);
				for(i = 0; i < n; i++){
					printf("numbers[%d]=", currentIndex);
					scanf("%d", &numbers[currentIndex]);
					currentIndex++;
				}
				break;
			case 2:
				printf("Gia tri cac phan tu trong mang la: ");
				for( i = 0; i<currentIndex; i++){
					printf("%d\t", numbers[i]);
				}
				printf("\n");
				break;
			case 3:
				break;
			case 4:
				min = numbers[0];
				for(i=1; i<currentIndex; i++){
					if(min>numbers[i]){
						min=numbers[i];
					}
				}
				printf("Gia tri nho nhat la: %d\n", min);
				break;
			case 5:
				printf("Nhap gia tri muon them vao dau mang: ");
				scanf("%d", &newValue);
				for(i=currentIndex; i>0; i--){
					numbers[i]=numbers[i-1];					
				}
				numbers[0]=newValue;
				currentIndex++;
				
				printf("%d da duoc them vao dau mang\n", newValue);
				printf("Mang sau khi them la:\n");
				for(i=0; i<currentIndex; i++){
					printf("%d", numbers[i]);
				}
				printf("\n");
				break;
			case 6:
				printf("Nhap vao chi so phan tu muon xoa: ");
				do{
					scanf("%d", &indexDelete);
					if(indexDelete>=0 && indexDelete<=size){
						break;
					}
					printf("Chi so phan tu can xoa phai nam trong khoang tu 0-%d, vui long nhap lai", size-1);
				}while(1);
				int newNumbers[size-1];
				for(i=0; i<size-1; i++){
					if(i<indexDelete){
						newNumbers[i] = numbers[i];
					}else{
					    newNumbers[i] = numbers[i+1];
					}
				}
				printf("Mang sau khi xoa phan tu la:\n"); 
				for(i=0; i<size; i++){
					printf("%d\t", newNumbers[i]);
				}
				break;
			case 7:
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
				break;
			case 11:
				break;
			default:
				printf("Vui long chon tu 1 den 10");
				break;
		}
	}while(1);
	
	
	return 0;
}

#include <stdio.h>
int main (){
	float diemToan;
	float diemVan;
	float diemAnh;
	printf ("Moi ban nhap diem toan");
	scanf ("%f",&diemToan);
	printf ("Moi ban nhap diem Van ");
	scanf ("%f",&diemVan); 
	printf ("Moi ban nhap diem Anh ");
	scanf ("%f",&diemAnh);
	float TongDiem=diemToan+diemVan+diemAnh;
	float DiemTrungBinh=(diemToan+diemVan+diemAnh)/3;
	printf ("Tong diem= %.2f , DiemTrungBInh= %2f",TongDiem,DiemTrungBinh);
	return 0; 
	 
	 
} 

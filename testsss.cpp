#include <bits/stdc++.h>
class DIEM
{
	private:
		int x, y, m;
	public:
		void nhapsl();
		void hien();
		void an();
{
	putpixel(x, y, getbkcolor());
}
};
void DIEM::nhap()
{
	cout << "\Nhap hoanh do va tung do cua diem : ";
	cin >> x >> y;
	cout << "\n nhap ma mau cua diem: ";
	cin >> m;
}
void DIEM::hien()
{
	int mau_ht;
	mau_ht = getcolor();
	putpixel(x, y, m);
	setcolor(mau_ht);
	
}

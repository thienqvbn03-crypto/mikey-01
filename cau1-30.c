 #include <stdio.h>
int main (){
//1	
	printf("Hello, World!\n");
//2 
	printf("Ten cua toi la Thien.\n");
//3 
	printf("Ten: Thien\n");
	printf("Tuoi: 22\n");
//4 
	printf("Ho ten: ");
	printf("Nguyen Van Thien\n");
	printf("Tuoi: ");
	printf("22\n");
	printf("Diem trung binh: ");
	printf("%.2f\n", 8.5);
//5 
	int a;
	scanf("%d", &a);
	printf("So nguyen: %d\n", a);
//6 
	float x;
	scanf("%f", &x);
	printf("So thuc: %f\n", x);
//7 
	char c;
	scanf(" %c", &c); 
	printf("Ky tu ban da nhap: %c\n", c);
//8 
	int n;
	scanf("%d", &n);
	printf("Ket qua tang them 1: %d\n", n + 1);
//9 
	float f;
	scanf("%f", &f);
	printf("Ket qua nhan doi: %.f\n", f * 2);
//10 
	char ten[50];
    
    printf("Nhap ten cua ban: ");
    scanf("%s", ten);

    printf("Ten ban la: %s\n", ten);	
//11
	char fullname[100];

    printf("Nhap ten day du: ");
    fgets(fullname, sizeof(fullname), stdin);

    printf("Ten day du la: %s", fullname);
//12 
	char hoten[50];
	fflush(stdin);      
	fgets(hoten, sizeof(hoten), stdin);
	printf("Ho ten: %s", hoten);

	printf("PI = %.2f\n", 4.2565444);
	printf("PI = %.6f\n", 4.2565444);
//13.
	int i, o;
	scanf("%d %d", &i, &o);
	printf("tong cua i va o la: %d\n", i + o);
//14.
	int m, n;
	scanf("%d %d", &m, &n);
	printf("Hieu cua m va n la: %d\n", m - n);
//15.
	int a, b;
	scanf("%d %d", &a, &b);
	printf("Tich cua a va b la: %d\n", a * b);
//16.
	int x, y;
	scanf("%d %d", &x, &y);
	printf("Thuong cua x va y la: %d\n", x / y);
//17.
	int a, b;
	scanf("%d %d", &a, &b);
    printf("Thuong = %.2f\n", (float)a / b);
//18.
    int a, b;
	scanf("%d %d", &a, &b);
    printf("So du = %d\n", a % b);
//19. 
    float dai, rong;
    scanf("%f %f", &dai, &rong);
    printf("Dien tich = %.f\n", dai * rong);
//20.   
    float canh;
    scanf("%f", &canh);
    printf("Chu vi = %.f\n", canh * 4);
//21.
    float r;
    scanf("%f", &r);
    printf("Ban kinh = %.f\n", 3.14 * r * r);
//22.    
    int namsinh;
	scanf("%d", &namSinh);
	printf("Tuoi = %d\n", 2025 - namsinh);
//23.	
	float toan, ly, hoa;
	scanf("%f %f %f", &toan, &ly, &hoa);
	printf("Diem trung binh = %.f\n", (toan + ly + hoa) / 3);
//24.	
	char ten[50];
	float dtb;
	scanf("%s %f", ten, &dtb);
	printf("Ban %s co dtb = %.f\n", ten, dtb);
//25.	
	char c;
	scanf(" %c", &c);
	printf("Ma ASCII = %d\n", c);
//26.	
	int n;
	scanf("%d", &n);
	printf("Ky tu = %d\n", n);
//27.	
	char c;
	scanf("%c", &c);
	printf("Ki tu tiep theo la: %c\n", c + 1);
//28.	
	int n;
	scanf("%d", &n);
	printf("Binh phuong = %d\n", n * n);
	printf("Lap phuong = %d\n", n * n * n);
//29.	
	int h, m;
	scanf("%d %d", &h, &m);
	printf("Tong so phut la: %d\n", h * 60 + m);
//30.	
	int s;
	scanf("%d", &s);
	int h = s / 3600;
	s %= 3600;
	int m = s / 60;
	int giay = s % 60;
	printf("%02d:%02d:%02d\n", h, m, giay);
	
	
	
	return 0; 

}

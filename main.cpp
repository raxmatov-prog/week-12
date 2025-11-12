#include <iostream>
using namespace std;
/*
//Problem 1

int Max(int *p, int n)
{
    int big = *p;
    int *ptr = p + 1;

    while (ptr < p + n)
    {
        if (*ptr > big)
            big = *ptr;
        ptr++;
    }
    return big;
}
int main()
{
    int h[] = {150, 165, 172, 160, 180};
    int count = sizeof(h) / sizeof(h[0]);
    int result = Max(h, count);
    cout << "Max Height: " << result;
    return 0;
}



//Problem 2

int main() {
    int x, y;
    cout << "Ikkita son kiriting: ";
    cin >> x >> y;
    int *p1 = nullptr;
    int *p2 = nullptr;
    p1 = &x;
    p2 = &y;
    cout << "Birinchi son = " << *p1 << endl;
    cout << "Ikkinchi son = " << *p2 << endl;
    return 0;
}


//Problem 3

int main() {
    int n;
    cout << "Nechta son kiritasiz? ";
    cin >> n;
    int *a = new int[n];
    int *m;
    int i = 0;
    while(i < n){
        cout << "Son " << i+1 << ": ";
        cin >> a[i];
        i++;}
    m = a;
    i = 1;
    while(i < n){
        if(a[i] > *m) m = a + i;
        i++;}
    cout << "Eng katta: " << *m << endl;
    cout << "Pointer: " << m << endl;
    delete[] a;
    return 0;
}



//Problem 4

#define val 33.3;
#define number 50;
int a;
int& fun(){ return a; }
int foo(){ return a; }
int main(){
    int n1=9,n2=11,*p1=nullptr,*p2=nullptr,k=0;
    double t;
    p1=&n2;
    p2=&n1;
    t=val;
    fun()=number;
    cout<<fun()<<" "<<*p1+1<<" "<<t-1<<" "<<*p2-1<<endl;
    return 0;
}



//Problem 5

int main(){
    int a[10], *p;
    srand(time(0));
    int i=0;
    while(i<10){
        a[i] = rand()%100;
        i++;}
    p = a;
    i=0;
    while(i<10){
        cout << "addr: " << p+i << " val: " << *(p+i) << endl;
        i++;
    }
    return 0;
}



//Problem 6

int main() {
    int x=42;
    int *p;
    p = &x;
    cout << "Secret: " << *p << endl;
    return 0;
}



//Problem 7


int main(){
    int vals[] = {88,76,90,85,92};
    int *cur = vals;
    int *limit = vals + (sizeof(vals)/sizeof(vals[0]));
    int tot = 0;
    tot += *cur;
        cur++;
    float avg = (float)tot / (limit - vals);
    cout << fixed << setprecision(2) << "Average Score: " << avg << endl;
    return 0;
}


*/

//Problem 8
using namespace std;
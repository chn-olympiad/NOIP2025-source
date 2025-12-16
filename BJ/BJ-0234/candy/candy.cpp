#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
struct student{
    LL a,b,c;
    bool d;
}a[100010];
bool cmp1(student x,student y){
    return x.c < y.c;
}
bool cmp2(student x,student y){
    return x.a < y.a;
}
LL n,m,cnt,p[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(LL i = 1; i <= n; i++){
        cin >> a[i].a >> a[i].b;
        a[i].d = true;
        a[i].c = a[i].a + a[i].b;//求出两次购买糖果价值的和
    }
    sort(a+1,a+n+1,cmp1);
    for(LL i = 2; i <= n; i++){
        if(a[i].b >= a[1].a && a[i].a <= max(a[1].a,a[1].b) && a[i].a <= a[1].a){
            //cout << "提前购买：" << i << " " << a[i].a<< endl;
            m -= a[i].a;
            a[i].d=false;
            cnt++;
        }
    }
    a[1].d=false;
    sort(a+1,a+n+1,cmp2);
    for(int i = 1; i <= n; i++){
        if(a[i].d == true){
            long long j = 1;
            p[j]=a[i].a;
            j++;
            break;
        }
    }
    //cout << "P:" << p << endl;
    //cout << "答案：" << cnt << endl;
    //cout << "M:" << m << endl;
    //cout << "剩多少钱:" << m << endl;
    //cout << cnt << endl;
    //cout << a[1].a << " " << a[1].b << endl;
    sort(a+1,a+n+1,cmp1);
    while(1>0){
        long long q = 1;
        m -= a[1].a;
        if(m < 0) {

            if(a[1].b > p[q] && m+a[1].b-p[q]>=0){
                cnt++;
                q++;
            }
            break;
        }
        else cnt++;
        m -= a[1].b;
        if(m < 0) {
            if(a[1].b > p[q] && m+a[1].b-p[q]>=0){
                cnt++;
                q++;
            }
            break;
        }
        else cnt++;
    }
    //cout << "答案：" << cnt << endl;
    /*for(int i = 1; i <= n; i++){
        cout << a[i].a << " " << a[i].b << " " << a[i].d << endl;
    }*/
    cout << cnt <<endl;
    return 0;
}

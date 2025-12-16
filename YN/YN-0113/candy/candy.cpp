#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m,res;
int book[N];
long long c[N];
struct node{
    long long x,y,idx;
}a[N],b[N];
bool cmp1(node a,node b){
    return a.x==b.x?a.y<b.y:a.x<b.x;
}
bool cmp2(node a,node b){
    return a.x+a.y==b.x+b.y?a.x<b.x:a.x+a.y<b.x+b.y;
}
//1.not buy i
//2.buy a x not buy b
//3.buy n x + n y
//m=20 n=2 1 10 1 10 9 1 9 1
//why only candy6 is wrong
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].idx=i;
        b[i]=a[i];
    }
    sort(a+1,a+1+n,cmp1);
    sort(b+1,b+1+n,cmp2);
    for(int i=1;i<=n;i++){
        if(m<a[i].x||a[i].idx==b[1].idx)continue;
        //cout<<b[1].x<<" "<<b[1].y<<endl;
        //cout<<(b[1].x+b[1].y)*1.0/2<<endl;
        if(2*a[i].x<=b[1].x+b[1].y){
            book[a[i].idx]=1;
            m-=a[i].x;
            //cout<<a[i].idx<<endl;
            res++;
        }
    }
    //cout<<res<<" "<<m<<endl;
    int tmp=m/(b[1].x+b[1].y);
    m-=(b[1].x+b[1].y)*tmp;
    res+=tmp*2;
    //now m < b[1].x+b[1].y
    //cout<<res<<" "<<b[1].idx<<" "<<tmp<<" "<<b[1].x<<" "<<b[1].y<<" "<<m<<endl;
    //for(int i=1;i<=n;i++){
     //   cout<<i<<" "<<book[i]<<endl;
    //}
    if(m){
        for(int i=1;i<=n;i++){
            if(book[a[i].idx])c[i]=a[i].y;
            else c[i]=a[i].x;
        }
        sort(c+1,c+1+n);
        for(int i=1;i<=n;i++){
            //cout<<c[i]<<endl;
            if(m<c[i])break;
            res++;
            m-=c[i];
        }
    }
    cout<<res<<endl;
    return 0;
}

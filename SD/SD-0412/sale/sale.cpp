#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
using ul=unsigned long long;
//struct d{ul x,y;}a[100001];
//bool c(d q,d w){return q.x+q.y<w.x+w.y;}
//bool v(d q,d w){return q.x<w.x;}
ul c,t,n,m,i,o=1,p,a[5001];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    do{
        cin>>n>>m;i=1;
        do{cin>>a[i];}while(++i<=n);
    }while(--t);
//    sort(a,a+n,c);
//    o=(m/(a[0].x+a[0].y))*2;
//    p=m%(a[0].x+a[0].y);
//    sort(a,a+n,v);
//    do{if(a[i].x<=p){p-=a[i].x;++o;}}while(++i<n);
    cout<<o;
    return 0;
}

#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
using ul=unsigned long long;
struct d{ul x,y;}a[100001];
bool c(d q,d w){return q.x+q.y<w.x+w.y;}
bool v(d q,d w){return q.x<w.x;}
ul n,m,i,o,p;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    do{cin>>a[i].x>>a[i].y;}while(++i<n);i=0;
    sort(a,a+n,c);
    o=(m/(a[0].x+a[0].y))*2;
    p=m%(a[0].x+a[0].y);
    sort(a,a+n,v);
    do{if(a[i].x<=p){p-=a[i].x;++o;}}while(++i<n);
    cout<<o;
    return 0;
}

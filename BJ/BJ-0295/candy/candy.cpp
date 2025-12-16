#include <bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int n;
long long m,tmp=0,bsum;
long long cnt,cntmax;
double value;
struct candy{
    long long x;
    long long y;
    double avg;
    long long sum;
}a[maxn];
bool cmp(candy p, candy q){
    if(p.avg==q.avg) return p.sum<q.sum;
    return p.avg<q.avg;
}
bool cmpx(candy p, candy q){
    if(p.x==q.x) return p.y<q.y;
    return p.x<q.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].avg=(a[i].x+a[i].y)/2.0;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    value=a[1].avg;
    bsum=a[1].sum;
    cntmax=m/bsum*2;
    sort(a+1,a+n+1,cmpx);
    for(int i=1;i<=n;i++){
      tmp+=a[i].x;
      cnt=i+(m-tmp)/bsum*2;
      cntmax=max(cnt,cntmax);
    }
    cout<<cntmax;
return 0;
}

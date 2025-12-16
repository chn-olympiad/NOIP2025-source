#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+100;
long long ans1=0,ans2=0;
struct node{
    long long x,y,sum;
}a[N];
bool cmp(node x,node y){
    return x.sum<y.sum;
}
bool cmp1(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    long long flag=m/a[1].sum;
    long long m1=m;
    for(long long i=flag;i>=0;i--){
        m=m1;
        ans1=0;
        sort(a+1,a+1+n,cmp);
        ans1=i;
        m-=ans1*a[1].sum;
        ans1*=2;
        if(m!=0){
            sort(a+1,a+1+n,cmp1);
            for(int j=1;m>0;j++){
                m-=a[j].x;
                if(m>=0) ans1++;
            }
        }
        ans2=max(ans2,ans1);
    }
    cout<<ans2<<'\n';
}

#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
inline long long read(){
    long long x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
    return x*f;
}
int n;
long long m;
struct node{
    int x,y;
    inline bool operator<(node b){
        return x<b.x;
    }
}a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    int minn = 2e9+1;
    for(int i = 1;i<=n;i++)a[i].x=read(),a[i].y=read(),minn=min(minn,a[i].x+a[i].y);
    sort(a+1,a+n+1);
    long long ans = m/minn*2,sum = 0;
    for(int i = 1;i<=n;i++){
        sum+=a[i].x;
        if(sum>m)break;
        ans=max(ans,i + (m-sum)/minn*2);
    }
    cout<<ans;
    return 0;
}
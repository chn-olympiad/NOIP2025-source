#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,inf=2e9;
int n,m,ans,sum[N],res=inf,pos;
inline int read(){
    int f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x>10)write(x/10);
    putchar(x%10+'0');
}
struct S{int x,y;}a[N];
bool cmp(S a,S b){return a.x<b.x;}
int solve(int val){
    if(val<0)return -inf;
    int num=val/res;
    val-=num*res,num*=2;
    if(val>=a[pos].x)num++;
    return num;
}
signed main(){
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){if(a[i].x+a[i].y<res)res=a[i].x+a[i].y,pos=i;sum[i]=sum[i-1]+a[i].x;}
    ans=solve(m);
    for(int i=1;i<=n;i++){
        if(i<pos){
            ans=max(ans,i+solve(m-sum[i]));
            // cout<<i<<" "<<m-sum[i]<<" "<<solve(m-sum[i])<<"\n";
        }
        else{
            ans=max(ans,i-1+solve(m-sum[i]+a[pos].x));
            // cout<<i<<" "<<m-sum[i]+a[pos].x<<" "<<solve(m-sum[i]+a[pos].x)<<"\n";
        }
    }
    cout<<ans<<"\n";
    return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
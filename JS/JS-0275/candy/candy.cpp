#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int n,m,s=5e9,mi=5e9,p,ans;
struct can{
    int x,y,fl;
}a[100001];
int os(int x){return a[x].fl?a[x].y:a[x].x;}
int os(can x){return x.fl?x.y:x.x;}
bool c1(can x,can y){return x.x==y.x?x.y<y.y:x.x<y.x;}
bool c2(can x,can y){return os(x)<os(y);}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].fl=0,s=min(s,a[i].x+a[i].y);
    sort(a+1,a+n+1,c1);
    for(int i=1;i<=n&&a[i].x<s/2;i++)a[i].fl=1,m-=a[i].x,ans++;
    ans+=m/s*2,m%=s;
    sort(a+1,a+n+1,c2);
    for(int i=1;i<=n&&os(i)<=m;i++)m-=os(i),ans++;
	return cout<<ans,0;
}

#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define signed bool __End;signed
using namespace std;
bool __Begin;
namespace _IO{inline int read(){int res=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){res=(res<<3)+(res<<1)+(ch-'0');ch=getchar();}return res*f;}void write(int x){if(x<0){putchar('-');write(-x);}else if(x<=9){putchar(x+'0');}else{write(x/10);putchar(x%10+'0');}return;}}
namespace _Min{int Min(int x,int y){return x<y?x:y;}int Max(int x,int y){return x>y?x:y;}}

using namespace _IO;
using namespace _Min;

int n,m;
PII a[2000005];
int ans,id,mn;
bool vis[2000005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].first=read(),a[i].second=read();
	}
	sort(a+1,a+1+n);
	mn=1e18;
	for(int i=1;i<=n;i++){
		mn=Min(mn,a[i].first+a[i].second);
	}
	ans=m/mn*2;
	int sum=m%mn;
	for(int i=1;i<=n;i+=2){
		if(i+1<=n&&a[i].first+a[i+1].first<mn){
			sum+=mn-(a[i].first+a[i+1].first);
			vis[i]=vis[i+1]=1;
		}
	}
	ans+=(sum/mn)*2;
	sum%=mn;
	for(int i=1;i<=n;i++){
		if(!vis[i]&&vis[1]&&sum-a[i].first+a[1].first>=0){
			sum=sum-a[i].first+a[1].first;
			ans++;
			break;
		}
	}
	if(!vis[1]&&sum>=a[1].first){
		ans++,sum-=a[1].first;
	}
	write(ans);
	cerr<<endl<<(clock())<<"ms "<<(((&__Begin)-(&__End))>>20)<<"MB"<<endl;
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

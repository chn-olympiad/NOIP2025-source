#include<bits/stdc++.h>
#define pii pair<int,int>
#define ll long long
#define Nxt puts("")
#define Spa putchar(' ')
#define Pline puts("-------------------------")
namespace FastIO{
	int read(int &a){
		a=0;
		char c=getchar();
		bool f=0;
		while(!isdigit(c)){
			if(c=='-')f=1;
			c=getchar();
		}
		while(isdigit(c)){
			a=(a<<3)+(a<<1)+(c-'0');
			c=getchar();
		}
		if(f)a=-a;
		return a;
	}
	void write(int x){
		if(x<0)putchar('-'),x=-x;
		int st[35];
		int top=0;
		do{
			st[++top]=x%10;
			x/=10;
		}while(x);
		while(top)putchar('0'+st[top--]);
	}
}
using namespace FastIO;
using namespace std;
bool beginning;
const int N=5e4+5,M=1030;
int n,m;
int a[N];
pii b[N];
ll pre[N],val[N],mx[N];
namespace Subtask1{
bool check(){
	ll len=0;
	for(int i=1;i<=m;i++)len+=b[i].second-b[i].first+1;
	return len*n<=200000000;
}
void solve(){
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++)mx[j]=-1e18;
		for(int j=b[i].first;j<=b[i].second;j++){
			deque<int>q;
			for(int k=1;k<=n;k++){
				if(k+j-1<=n){
					val[k]=pre[k+j-1]-pre[k-1];
					while(!q.empty()&&val[q.back()]<=val[k])q.pop_back();
					q.push_back(k);
				}
				while(q.front()+j-1<k)q.pop_front();
				mx[k]=max(mx[k],val[q.front()]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
			ans^=1ll*i*mx[i];
		cout<<ans<<endl;
	}
}
}
namespace Subtask2{
ll f[N][33][33];
bool check(){
	for(int i=1;i<=m;i++)
		if(b[i].second>32)return false;
	return true;
}
void solve(){
	int up=min(32,n);
	for(int j=1;j<=up;j++){
		deque<int>q;
		for(int k=1;k<=n;k++){
			if(k+j-1<=n){
				val[k]=pre[k+j-1]-pre[k-1];
				while(!q.empty()&&val[q.back()]<=val[k])q.pop_back();
				q.push_back(k);
			}
			while(q.front()+j-1<k)q.pop_front();
			f[j][k][k]=val[q.front()];
		}
	}
	for(int i=1;i<=n;i++)
		for(int l=1;l<=up;l++)
			for(int r=l+1;r<=up;r++)
				f[i][l][r]=max(f[i][l+1][r],f[i][l][r-1]);
	for(int i=1;i<=m;i++){
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
			ans^=1ll*i*f[i][b[i].first][b[i].second];
		cout<<ans<<endl;
	}
}
}
bool ending;
signed main(){
//	cerr<<(&beginning-&ending)/1024./1024<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+read(a[i]);
	read(m);
	for(int i=1;i<=m;i++)
		read(b[i].first),read(b[i].second);
	if(Subtask1::check())Subtask1::solve();
	else if(Subtask2::check())Subtask2::solve();
}

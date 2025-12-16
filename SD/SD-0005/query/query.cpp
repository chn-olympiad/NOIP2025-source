#include <bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
#define PII pair<int,int>
#define mk make_pair
#define PLI pair<ll,int>
#define x first
#define y second
#define N 50005
#define ull unsigned long long	
// #define mod 
using namespace std;
int n,q;
int a[N];
PII xun[N];
int ans[1025][N];
int zz[801][N];
int dui[N];
ll he[N];
void chkmx(ll &a,ll b){
	a=max(a,b);
}
ll zhen[N];
ll qian[N];
int ma;
void cdq(int l,int r,int ql,int qr){
	if(r-l+1<ql||r-l+1<=800){
		// cerr<<r-l+1<<"oo\n";
		if(ql==1)chkmx(zhen[l],a[l]);
		return ;
	}
	// cerr<<l<<' '<<r<<"pp\n";
	int mid=(l+r)>>1;
	cdq(l,mid,ql,qr);
	cdq(mid+1,r,ql,qr);
	ll maxn=-1e18;
	//ql<=i-j+1<=qr
	//i-qr+1<=j<=i-ql+1
	int head=1,tail=0;
	for(int i=min(mid,r-ql+1);i>=max(l,r-qr+1);--i){
		while(head<=tail&&qian[i-1]<=qian[dui[tail]-1])--tail;
		dui[++tail]=i;
	}
	for(int i=r;i>mid;--i){
		if(i!=r){
			if(i-qr+1>=l&&i-qr+1<=mid){
				while(head<=tail&&qian[i-qr]<=qian[dui[tail]-1])--tail;
				dui[++tail]=i-qr+1;
			}
			if(head<=tail&&dui[head]==i-ql+2)++head;
		}
		if(head<=tail)
			chkmx(maxn,qian[i]-qian[dui[head]-1]);
		// cerr<<i<<' '<<l<<' '<<r<<' '<<maxn<<' '<<dui[head]<<"kk\n";
		chkmx(zhen[i],maxn);
	}
	maxn=-1e18;
	head=1,tail=0;
	//ql<=j-i+1<=qr
	//i+ql-1<=j<=i+qr-1
	for(int i=max(mid+1,l+ql-1);i<=min(r,l+qr-1);++i){
		while(head<=tail&&qian[i]>=qian[dui[tail]])--tail;
		dui[++tail]=i;
	}
	for(int i=l;i<=mid;++i){
		if(i!=l){
			if(i+qr-1>mid&&i+qr-1<=r){
				while(head<=tail&&qian[i+qr-1]>=qian[dui[tail]])--tail;
				dui[++tail]=i+qr-1;
			}
			if(head<=tail&&dui[head]==i+ql-2)++head;
		}
		if(head<=tail)
			chkmx(maxn,qian[dui[head]]-qian[i-1]);
		
		chkmx(zhen[i],maxn);
	}
}
int ss[N];
vector<PII> gua[1600];
int f[1600],siz[1600],mm[1600];
int findf(int k){
	if(f[k]==k)return k;
	return f[k]=findf(f[k]);
}
void merge(int u,int v){
	int fx=findf(u),fy=findf(v);
	// if(siz[fx]<siz[fy])swap(fx,fy);
	// mm[fx]=max(mm[fx],mm[fy]);
	// siz[fx]+=siz[fy];
	f[fx]=fy;
}
int hou[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		qian[i]=qian[i-1]+a[i];
	}
	cin>>q;
	// cerr<<n<<' '<<q<<'\n';
	memset(ans,-0x3f,sizeof(ans));
	for(int i=1;i<=q;++i){
		cin>>xun[i].x>>xun[i].y;
		ma=max(ma,xun[i].y);
	}
	ma=min(ma,800);
	for(int i=1;i<=q;++i){
		cin>>xun[i].x>>xun[i].y;
			
		// cout<<answ<<'\n';
	}
	for(int len=1;len<=ma;++len){
		int head=1,tail=0;
		for(int i=len;i<=n;++i){
			ss[i]=qian[i]-qian[i-len];
		}
		for(int i=1;i<=n;++i){
			if(i+len-1<=n){
				while(head<=tail&&ss[i+len-1]>=ss[dui[tail]])--tail;
				dui[++tail]=i+len-1;
			}
			if(dui[head]==i-1)++head;
			zz[len][i]=ss[dui[head]];
		}
	}
	bool fg=0;
	for(int i=1;i<=q;++i){
		if(xun[i].x==xun[i].y&&xun[i].x<=ma){
			for(int j=1;j<=n;++j){
				ans[i][j]=zz[xun[i].x][j];
			}
			continue;
		}
		if(xun[i].x<=ma){
			gua[min(xun[i].y,ma)].push_back(mk(xun[i].x,i));
		}
		if(xun[i].y<ma)fg=1;
	}
	// cerr<<fg<<"oo\n";
	// return 0;
	for(int i=1;i<=n;++i){
		stack<int> stk;
		if(!fg){
			hou[ma]=zz[ma][i];
			for(int j=ma-1;j>=1;--j){
				hou[j]=max(hou[j+1],zz[j][i]);
			}
			for(PII o:gua[ma]){
				ans[o.y][i]=hou[o.x];
			}
			continue;
		}
		// cerr<<"q"
		for(int j=1;j<=min(n,ma);++j){
			f[j]=j;
			// siz[j]=1;
			// mm[j]=j;	
		}
		
		for(int j=1;j<=min(n,ma);++j){
			// cerr<<i<<' '<<j<<' '<<zz[j][i]<<"oo\n";
			while(stk.size()&&zz[j][i]>=zz[stk.top()][i]){
				merge(stk.top(),stk.top()+1);
				stk.pop();
			}
			stk.push(j);
			for(PII o:gua[j]){
				ans[o.y][i]=zz[findf(o.x)][i];
			}
		}
	}
	// return 0;
	for(int i=1;i<=q;++i){
		for(int j=1;j<=n;++j){
			zhen[j]=ans[i][j];
			// cerr<<i<<' '<<j<<' '<<ans[i][j]<<"oo\n";
		}
		cdq(1,n,xun[i].x,xun[i].y);
		ull sum=0;
		for(int j=1;j<=n;++j){
			sum^=zhen[j]*j;
		}
		cout<<sum<<'\n';
	}
	return 0;
}
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long 
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se second
#define foru(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define ford(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define dbg exit(0)
#define dbge(x) {cerr<<#x<<'='<<x<<'\n';exit(0);}
#define dbgn(x) {cerr<<#x<<'='<<x<<'\n';}
#define ass asserrt
#define ins insert
#define sz(x) (int)x.size()
#define HLY "HLY_GOES_TO_THU"
using namespace std;

const int N=50005,mod=998244353;

void Max(int &x,int y){x=max(x,y);}
void Min(int &x,int y){x=min(x,y);}
int lb(int x) {return x&(-x);}
void Add(int &x,int y){x+=y;x%=mod;x+=mod;x%=mod;}
void Mul(int &x,int y){x=1ll*x*y%mod;}

int n;
int pre[N];
int a[N];
int ans[N];
int res[N];


int sum(int l,int r){
	return pre[r]-pre[l-1];
}
int lenth(int l,int r){
	return r-l+1;
}

deque<int> q; 

namespace LR{
	
void solve(int ql,int qr){
	
	while(sz(q))
		q.pop_front();
	foru(i,1,n){
		res[i]=-1e15;
		ans[i]=-1e15;
	}
	int len=ql;
	foru(r,len,n){
		int l=r-len+1;
		res[r]=sum(l,r);//以这个为右端点的 
	}
	
	int p=len;
	foru(i,1,n){
		if(p<=n){
			while(sz(q)&&res[q.back()]<=res[p])
				q.pop_back();
			q.pb(p);			
		}

		while(sz(q)&&q.front()<i)	
			q.pop_front();
		if(sz(q))	
			ans[i]=res[q.front()];
		p++;
	}
	ull tmp=0;
	foru(i,1,n){
		ull x=(ull)ans[i]*i;
		tmp^=x;
	}
	cout<<tmp<<'\n';
	
}	
	
}


namespace baoli{
	
	
	
void solve(int ql,int qr){
	
	foru(i,1,n){
		ans[i]=-1e15;
	}
	
	foru(l,1,n){
		foru(r,l,n){
			if(lenth(l,r)>=ql&&lenth(l,r)<=qr){
				int res=sum(l,r);
				foru(i,l,r){
					ans[i]=max(ans[i],res);
				}
			}
		}
	}
	
	ull tmp=0;
	foru(i,1,n){
		ull x=(ull)ans[i]*i;
		tmp^=x;
	}
	cout<<tmp<<'\n';
}
}



signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	foru(i,1,n){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	int q;
	cin>>q;
	foru(i,1,q){
		int ql,qr;
		cin>>ql>>qr;
		if(ql==qr){
			LR::solve(ql,qr);
			continue;
		}
		baoli::solve(ql,qr);
	}









	return 0;
}


//检查文件读写
//检查多测清空
//检查空间大小
//没思路就拼包



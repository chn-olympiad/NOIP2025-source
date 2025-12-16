#include<bits/stdc++.h>
//#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define frep1(i,s,t) for(int i=s;i>t;i--)
#define set(ai,aa) memset(ai,aa,sizeof(ai))
#define pb push_back
using namespace std;
const int N=5e4+5,Q=1025;
int n,q,ai[N],l,r,di[N],sm[N],st,en,bi[N],ans[Q][N];
__int128 mod,t=0;
vector<int>vi[N];
int gt(int a,int b){return sm[a+b-1]-sm[a-1];}
void write(__int128 x){
	if(x>9)write(x/10);
	putchar('0'+(x%10));
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie();cout.tie();
	cin>>n;
	mod=pow(2,64);
//	cout<<mod<<endl;
	set(ans,-63);set(sm,0);
	rep(i,1,n)cin>>ai[i],sm[i]=sm[i-1]+ai[i];
	cin>>q;
	rep(i,1,q){
		cin>>l>>r;
		rep(j,l,r)vi[j].pb(i);
	}
	rep(len,1,n){
		if(!vi[len].empty()){
			rep(i,1,n){
				if(i<=n-len+1){
					while(st<=en&&gt(di[en],len)<=gt(i,len))en--;
					di[++en]=i;
				}
				while(st<=en&&di[st]<i-len+1)st++;
				bi[i]=gt(di[st],len);
			}
			for(auto j:vi[len]){
				st=1;en=0;
				rep(i,1,n)ans[j][i]=max(ans[j][i],bi[i]);
			}
		}
	}
	rep(i,1,q){
		t=0;
		rep(j,1,n){
			__int128 a=1ll*ans[i][j]*j;
//			cout<<mod<<" ";
			if(ans[i][j]<0)a=mod+a;
			t^=a;
		}
		write(t);cout<<endl;
	}
	return 0;
}

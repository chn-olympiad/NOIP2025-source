#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define f(n) for(int i=1;i<=n;i++)
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
using namespace std;
int n,m,x,ans,cnt,lst,lstj;
struct Q{int y,fl;}o[100005];
struct P{int j,c,f;}k[200005];
bool cmp(P v,P w){return v.c<w.c||v.c==w.c&&v.f>w.f;}
bool cmq(Q v,Q w){return v.y<w.y;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	IOS;cin>>n>>m;
	f(n)cin>>x>>o[i].y,k[++cnt].c=x*2,k[cnt].j=i,k[++cnt].c=x+o[i].y,k[cnt].j=i,k[cnt].f=1;
	sort(k+1,k+1+n*2,cmp);
	f(2*n){
		if(k[i].f){
			if(m>=k[i].c){
				ans+=(m/k[i].c)*2,m%=k[i].c;
				if(m+lst>k[i].c)lst=0,m=m+lst-k[i].c,ans++,o[lstj].fl=0;
			}
		}else{
			if(m>=k[i].c/2)m-=k[i].c/2,ans++,lst=k[i].c/2,lstj=k[i].j,o[k[i].j].fl=1;
			else break;
		}
	}
	sort(o+1,o+1+n,cmq);
	f(n)if(o[i].fl){
		if(m>=o[i].y)ans++,m-=o[i].y;
		else break;
	}
	cout<<ans;
	return 0;
}

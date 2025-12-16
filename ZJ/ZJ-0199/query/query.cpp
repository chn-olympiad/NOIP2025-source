#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)
#define bug(a) cout<<" ( "<<#a<<" : "<<a<<" ) ";
#define bugln(a) cout<<" ( "<<#a<<" : "<<a<<" )\n";
#define bugg cout<<" --Debug ";
#define buggln cout<<" --Debug\n";
#define pb push_back
#define eb emplace_back
#define PII pair<int,int>
using namespace std;

const int M=5e4+10;

int n,T,a[M],s[M];
unsigned long long ans;
int tmp;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	For(i,1,n){
		scanf("%lld",&a[i]);
		s[i]+=s[i-1]+a[i];
	}
	scanf("%lld",&T);
	while(T--){
		ans=0;
		int l,r;scanf("%lld%lld",&l,&r);
		For(i,1,n){
			tmp=-1e18;
			For(len,l,r){
				For(k,max(1ll,i-len+1),min(i,n-len+1)){
//					bug(k+len-1)bugln(k-1)
					tmp=max(tmp,s[k+len-1]-s[k-1]);
				}
			}
//			bug(i*tmp)
			ans^=(unsigned long long)i*tmp;
		}
		printf("%llu\n",ans);
	}
	return 0;
}

/*
chzx_lfw AK IOI!!!!!
chzx_AT AK NGOI!!!!!
froepen
//freopen
*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define ull unsigned long long
using VI=vector<int>;
using PI=pair<int,int>;
const int maxn=5e4+5;
int n,Q;
ll ans[maxn],a[maxn],s[maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];s[i]=s[i-1]+a[i];
	}cin>>Q;while(Q--){
		int len1,len2;cin>>len1>>len2;
		memset(ans,-0x3f,sizeof(ans));
		for(int len=len1;len<=len2;len++){
			for(int i=1;i<=n;i++){
				for(int j=i-len+1;j<=i;j++){
					if(j<=0)continue;int k=j+len-1;
					ans[i]=max(ans[i],s[k]-s[j-1]);
				}
			}
		}ull sum=0;
		for(int i=1;i<=n;i++){
			ull w=(ull)i*(ull)ans[i];sum^=w;
		}
		cout<<sum<<"\n";
	}
	return 0;
}

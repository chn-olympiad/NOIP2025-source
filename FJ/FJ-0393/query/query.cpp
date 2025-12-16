#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100,INF=-1e18;
const __int128 M=((__int128)1<<(__int128)64);
int n,a[N],sum[N];
__int128 res[N];
void write(__int128 x){
	if(x==0){cout<<0;return;}
	string s;
	while(x){
		int r=x%10ll;x/=10ll;
		s.push_back((char)(r+(int)'0'));
	}
	for(int i=s.size()-1;i>=0;i--)cout<<s[i];cout<<'\n';
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	int T;cin>>T;
	while(T--){
		int L,R,l,r;cin>>L>>R;
		for(int i=1;i<=n;i++)res[i]=INF; 
		__int128 maxn=INF,ans=0;
		for(int i=1;i<=n;i++){
			for(int j=i,len;j<=n;j++){
				len=j-i+1;
				if(len<L)continue;
				else if(len>R)break;
				__int128 s=sum[j]-sum[i-1];
				for(int k=i;k<=j;k++)res[k]=max(s,res[k]);
			}
		}
		for(__int128 i=1;i<=n;i++)ans^=(i*res[i]%M+M)%M;
		write(ans);
	}
	return 0;
}

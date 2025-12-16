#include<bits/stdc++.h>
#define int long long
#define it __int128
using namespace std;const int N=5e4+5;const it mod=((it)1<<64);int n,q,l,r,a[N];it s[N];unsigned int b;
signed main(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	cin>>n;for(int i=1;i<=n;s[i]=s[i-1]+a[i],i++)cin>>a[i];
	for(cin>>q;q--;cout<<b<<"\n",b=0){cin>>l>>r;
		for(int i=1;i<=n;i++){it t=-mod;
			for(int len=l;len<=r;len++)
				for(int j=max(i-len+1,1ll),k=j+len-1;k<=min(n,i+len-1);j++,k++)
					t=max(t,s[k]-s[j-1]);
			b^=(t*i%mod+mod)%mod;
		}
	}return 0;
}//afo£¬*Äã*µÄÊÀ½ç 

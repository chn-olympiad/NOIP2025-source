#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N = 5e4 + 5,M = 3005;
int n,q,a[N],s[N],maxx[M][M],max2[N][20],ycl[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) s[i] = s[i-1] + a[i];
	if(n <= 3000){
		for(int i=1;i<=n;i++) maxx[i][i] = s[i];
		for(int i=1;i<=n;i++)
	        for(int j=i+1;j<=n;j++)
	            maxx[i][j] = max(maxx[i][j-1],s[j]);
	    scanf("%lld",&q);
	    while(q --){
		    int l,r,len; scanf("%lld%lld",&l,&r);
		    ull ans = 0;
		    for(int i=1;i<=n;i++){
			    int k = -1e18;
			    for(int j=max((int)1,i-r+1);j<=i;j++){
				    int x = max(j+l-1,i);
				    int y = min(j+r-1,n);
				    if(x > y) continue;
				    k = max(k,maxx[x][y] - s[j-1]);
			    }
			    ull tmp = ((ull)k * (ull)i);
		    	ans ^= tmp;
		    }
		    cout<<ans<<endl;
	    }
	}
	else{
		//cout<<"dfsfsdf"<<endl;
		for(int i=1;i<=n;i++) ycl[i] = log2(i);
		for(int i=1;i<=n;i++) max2[i][0] = s[i];
		for(int i=1;i<=18;i++)
		    for(int j=1;j<=n-(1<<i)+1;j++)
		        max2[j][i] = max(max2[j][i-1],max2[j+(1<<i-1)][i-1]);
		scanf("%lld",&q);
	    while(q --){
		    int l,r,len; scanf("%lld%lld",&l,&r);
		    ull ans = 0,cnt = 0;
		    if(r <= 32){
		    	for(int i=1;i<=n;i++){
			    int k = -1e18;
			    for(int j=max((int)1,i-r+1);j<=i;j++){
				    int x = max(j+l-1,i);
				    int y = min(j+r-1,n);
				    if(x > y) continue;
				    int cn = ycl[y - x + 1];
				    k = max(k,max(max2[x][cn],max2[y-(1<<cn)+1][cn]) - s[j-1]);
				    ++ cnt;
			    }
			    ull tmp = ((ull)k * (ull)i);
			    ans ^= tmp;
		        }
			}
		    cout<<ans<<endl;
	    }
	}
	
	return 0;
}

#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<vector>
#include<queue>
#include<deque>
#include<stack>
#include<map>
#include<set>
#include<bitset>
#include<cstdlib>
#include<ctime>
using namespace std;
long long m,x[100005],y[100005],s[100005],ans=0,miny=1,mins=1;
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		s[i]=x[i]+y[i];
		if(s[mins]>s[i]){
			mins=i;
			miny=i;
		}
		else if(s[mins]==s[i]){
			if(x[miny]>x[i]){
				mins=i;
				miny=i;
			}
			else if(x[miny]==x[i]){
				if(y[miny]>y[i]){
					mins=i;
					miny=1;
				}
			}
		}
	}
	long long numx=x[miny],numy=y[miny];
	sort(s+1,s+n+1);
	sort(x+1,x+n+1);
//	cout<<s[1]<<" "<<miny<<" "<<numx<<" "<<numy<<endl;
	int xb=1;
	while(m>0&&xb<=n){
		if(m<x[xb]+x[xb+1]) break;
		if(xb<n&&s[1]>=x[xb]+x[xb+1]){
			m=m-(x[xb]+x[xb+1]);
			xb+=2;
			if(m>=0) ans+=2;
			else{
				xb-=2;
				m=m+(x[xb]+x[xb+1]);
			}
		}
		else break;
	}//o(n)
	if(m>=0) ans+=m/s[1]*2;
	m%=s[1];
	if(x[xb-1]>=numx&&m>=numy){
		ans++;
		m-=numy;
	}
	while(m>0&&xb<=n){
		m-=x[xb];
		xb++;
		if(m>=0) ans++;
	}
	printf("%lld",ans);
	return 0;
}

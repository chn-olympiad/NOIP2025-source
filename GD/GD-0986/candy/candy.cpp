#include<bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
const int N=100005;
inline int read(){
	int x=0,ss=1,s=getchar();while((s<'0'||s>'9')&&s!='-')s=getchar();
	if(s=='-')ss=-1,s=getchar();while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	return x*ss;
}
int n,m,ans,mn=INT_MAX,x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd,m=rd;
	for(int i=1;i<=n;++i)x[i]=rd,y[i]=rd;
	for(int i=1;i<=n;++i)mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	int sum=0;ans=m/mn*2;
	for(int i=1;i<=n;++i)
		sum+=x[i],ans=max(ans,(m-sum)/mn*2+i);
	cout<<ans<<'\n';
	return 0;
}

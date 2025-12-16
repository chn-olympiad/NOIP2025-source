#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,inf=1e18+10;
int n,m,x[N],xx,yy,minn=inf,ans;
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c&15),c=getchar();
	return x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1,y;i<=n;i++){
		x[i]=read(),y=read();
		if(minn>x[i]+y) minn=x[i]+y,xx=x[i],yy=y;
//		cout<<minn<<' '<<xx<<' '<<yy<<endl;
	}
	sort(x+1,x+n+1);
	for(int i=1,pre=0,cnt=1;i<=n;i++,cnt++){
		pre+=x[i];
		if(cnt&1){
			if(pre<minn*(cnt>>1)+xx){
				ans+=cnt,m-=pre,pre=cnt=0,swap(xx,yy);	
			}
		}
		else{
			if(pre<minn*(cnt>>1)){
				ans+=cnt,m-=pre,pre=cnt=0;	
			}
		}
//		cout<<pre<<' '<<cnt<<' '<<ans<<' '<<xx<<' '<<yy<<' '<<m<<endl;
	}
	ans+=(int)(m/minn)*2;
	m-=minn*(int)(m/minn);
	if(m>=xx) ans++;
	printf("%lld",ans);
	return 0;
}

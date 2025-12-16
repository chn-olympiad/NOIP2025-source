#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,m,a[N],cnt;
struct qp{
	int w,v;
}b[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
while(t--){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int st=0;st<(1<<n);st++){
		for(int i=1;i<=n;i++)
			if(st&(1<<(i-1)))
				b[i].w=1,b[i].v=a[i];
			else b[i].w=2,b[i].v=a[i];
		sort(b+1,b+n+1,[](qp q,qp p){
			return q.v*2/q.w>p.v*2/p.w;
		});
		long long ans=0,mm=m,ans1=0,ans2=0;
		for(int i=1;i<=n&&mm;i++)
			if(mm>=b[i].w)
				mm-=b[i].w,ans+=b[i].v;
		mm=m;bool ok=0;
		for(int i=1;i<=n&&mm;i++){
			if(mm==2&&b[i].w==1&&!ok){
				ok=1;continue;
			}
			if(mm>=b[i].w)
				mm-=b[i].w,ans1+=b[i].v;
		}
		if(ans1>ans){
			cnt++;continue;
		}mm=m;ok=0;ans1=0;
		for(int i=1;i<=n&&mm;i++){
			if(mm==3&&b[i].w==1&&!ok){
				ok=1;continue;
			}
			if(mm>=b[i].w)
				mm-=b[i].w,ans1+=b[i].v;
		}
		if(ans1>ans){
			cnt++;continue;
		}mm=m;ok=0;ans1=0;
		for(int i=1;i<=n&&mm;i++){
			if(mm==4&&b[i].w==1&&!ok){
				ok=1;continue;
			}
			if(mm>=b[i].w)
				mm-=b[i].w,ans1+=b[i].v;
		}
		if(ans1>ans){
			cnt++;continue;
		}mm=m;ok=0;ans1=0;
		for(int i=1;i<=n&&mm;i++){
			if(mm==4&&b[i].w==2&&!ok){
				ok=1;continue;
			}
			if(mm>=b[i].w)
				mm-=b[i].w,ans1+=b[i].v;
		}
		if(ans1>ans){
			cnt++;continue;
		}
	}
	cout<<(1<<n)-cnt<<endl;cnt=0;
}
	 
	return 0;
}

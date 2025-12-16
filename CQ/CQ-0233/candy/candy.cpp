#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e5+5;
int n,m,a[N],b[N],c[N],d[N],ans;
int f[15],tlh;
void work(int t,int res){
	int cnt=0,upd=0;
	cnt+=d[res];upd=res;
	if(a[t]<=b[t]){
		++upd;
		cnt+=b[t];
	}
	int s=(m-cnt)/(a[t]+b[t]);
	cnt+=s*(a[t]+b[t]),upd+=s*2;
	tlh=0;
	f[++tlh]=a[t];
	if(res<n) ++res,f[++tlh]=c[res];
	if(res<n) ++res,f[++tlh]=c[res];
	if(res<n) ++res,f[++tlh]=c[res];
	if(res<n) ++res,f[++tlh]=c[res];
	sort(f+1,f+tlh+1);
	for(int i=1;i<=tlh;i++)
		if(m-cnt>=f[i]) cnt+=f[i],++upd;
	ans=max(ans,upd);
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],c[i]=a[i];
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		d[i]=d[i-1]+c[i];
		if(d[i]<=m) ans=i;
	}
	//注意是t 二分最后一个<=num的位置 
	for(int t=1;t<=n;t++){
		int num=(a[t]+b[t])/2;
		int tp=m-(a[t]<=b[t]?b[t]:a[t]+b[t]);
		if(tp<0) continue;
		int l=1,r=n,mid,res=0;
		while(l<=r){
			mid=(l+r)>>1;
			if(c[mid]<=num&&d[mid]<=tp) res=mid,l=mid+1;
			else r=mid-1;
		}
		if(a[t]<=b[t]&&c[res]<a[t]) continue;
		work(t,res);
		if(res)--res;work(t,res);
		if(res)--res;work(t,res);
	}
	cout<<ans;
	return 0;
}

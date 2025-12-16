#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int c,t;
int n,m;
struct s{
	int zhi,w,xh;
	double sa;
}a[5005];
bool cmp(s x,s y){
	if(x.sa==y.sa&&x.zhi==y.zhi)return x.xh<y.xh;
	if(x.sa==y.sa)return x.zhi>y.zhi;
	return x.sa>y.sa;
}
//bool cmp1(s x,s y){
//	if(x.zhi==y.zhi)return x.w<y.w;
//	return x.zhi>y.zhi;
//}
bool cmp2(s x,s y){
	return x.xh<y.xh;
}
long long cnt;
long long f[5005];
void dfs(int h){
	if(h<=n){
		a[h].w=1;
		a[h].sa=a[h].zhi*1.0/1;
		dfs(h+1); 
		a[h].w=2;
		a[h].sa=a[h].zhi*1.0/2;
		dfs(h+1);
	}else{
		int mm=m;
		long long sum1=0,sum2=0;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(mm<a[i].w)continue;
			mm-=a[i].w;
			sum1+=a[i].zhi;
		}
//		sort(a+1,a+1+n,cmp1);
		mm=m;
		memset(f,0,sizeof(f));
		for(int j=1;j<=n;j++){
			for(int i=mm;i>=1;i--){
				if(i>=a[j].w){
					f[i]=max(f[i],f[i-a[j].w]+a[j].zhi);
				}
			}
		}
		for(int i=1;i<=m;i++){
			sum2=max(sum2,f[i]);
		}
//		cout<<sum1<<' '<<sum2<<endl;
		if(sum1>=sum2)cnt++,cnt%=MOD;
		sort(a+1,a+1+n,cmp2);
		return;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cnt=0;
		cin>>n>>m;
		int chchong,o=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].zhi;
			if(i==1)chchong=a[1].zhi;
			else
				if(chchong!=a[1].zhi)o=1;
			a[i].xh=i;
		}
		if(!o){
			long long ggg=1;
			for(int i=1;i<=n;i++){
				ggg*=2;
				ggg%=MOD;
			}
			cout<<ggg<<endl;
			continue;
		}
		dfs(1);
		cout<<cnt<<endl;
	}
	return 0;
}
/*


*/

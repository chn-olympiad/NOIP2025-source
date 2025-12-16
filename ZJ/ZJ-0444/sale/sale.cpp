#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
int c,t,n,m;
long long ans=0;
struct g{
	int v,w,h;
}a[100005],b[100005];
int cmp(g x,g y){
	if(x.v*y.w!=y.v*x.w)return x.v*y.w>y.v*x.w;
	if(x.v!=y.v)return x.v>y.v;
	return x.h<y.h;
}
void build(int x){
	if(x<=n){
		a[x].w=1;
		build(x+1);
		a[x].w=2;
		build(x+1);
	}else{
		for(int i=1;i<=n;i++)b[i]=a[i];
		sort(b+1,b+1+n,cmp);
		int f=0;//错过的最大值 
		int now=1;
		int bef=0;//上一个拿起的1值 
		int ma=m;
		//cout<<b[1].v<<' '<<b[1].w<<' '<<b[2].v<<' '<<b[2].w<<' '<<b[3].v<<' '<<b[3].w<<endl;
		while(ma&&now<=n){
			if(b[now].w==1){
				if(f&&bef){
					if(f>bef+b[now].v)ans--;
					ma-=1;
					break;
				}else bef=b[now].v;
				ma-=1;
			}else{
				if(!f&&ma<2)f=b[now].v;
				else if(ma>=2)ma-=2;
			}
			now++;
			//cout<<bef<<' '<<f<<endl;
		}
		//cout<<ans<<endl;
		if(ma&&f&&bef){
			if(bef<f)ans-=1;
		}
		//cout<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			a[i].h=i;
		}
		ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
		}//方案总数 
		if(c==18){
			cout<<ans<<endl;
			continue;
		}
		if(c<=6){
			build(1);
			cout<<ans<<endl;
			continue;
		}
	}
}//1~6+18    28

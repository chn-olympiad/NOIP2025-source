#include<bits/stdc++.h>
#define int long long int 
using namespace std;
const int N=1e5+10;
const int mo=998244353;
struct Node{
	int id;
	double jia,yuan,w;
}b[N];
struct node{
	int id;
	double jia,yuan,w;
}c[N];
int n,C,t,ans;
double a[N],m;
bool cmp(node x,node y){
	if(x.jia!=y.jia){
		return x.jia>y.jia;
	}
	else{
		if(x.yuan!=y.yuan) return x.yuan>y.yuan;
		else return x.id<y.id;
	}
}
bool cmpp(node x,node y){
	if(x.yuan!=y.yuan) return x.yuan>y.yuan;
	else return x.w<y.w;
}
bool cmppp(node x,node y){
	if(x.w!=y.w) return x.w<y.w;
	else return x.yuan>y.yuan;
}
void dfs(int dian){
	if(dian>n){
		for(int i=1;i<=n;i++){
			c[i].id=b[i].id,c[i].yuan=b[i].yuan,c[i].w=b[i].w,c[i].jia=b[i].jia;
		}
		sort(c+1,c+1+n,cmp);
//		for(int i=1;i<=n;i++){
//			cout<<c[i].yuan<<" "<<c[i].w<<" "<<c[i].id<<" "<<c[i].jia<<"\n";
//		}
//		cout<<"***\n";
		double mai=0,hua=0,maii=0,huaa=0,huaaa=0,maiii=0; 
		for(int i=1;i<=n;i++){
			if(hua+c[i].w<=m){
				mai+=c[i].yuan;
				hua+=c[i].w;
			}
		}
		sort(c+1,c+1+n,cmpp);
//		for(int i=1;i<=n;i++){
//			cout<<c[i].yuan<<" "<<c[i].w<<" "<<c[i].id<<" "<<c[i].jia<<"\n";
//		}
//		cout<<"+++\n";
//		cout<<"\n";
		for(int i=1;i<=n;i++){
			if(huaa+c[i].w<=m){
				maii+=c[i].yuan;
				huaa+=c[i].w;
			}
		}
		sort(c+1,c+1+n,cmppp);
		for(int i=1;i<=n;i++){
			if(huaaa+c[i].w<=m){
				maiii+=c[i].yuan;
				huaaa+=c[i].w;
			}
		}
//		cout<<maii<<" "<<mai<<"\n";
		if(maii<=mai&&maiii<=mai){
			ans++;
			ans=ans%mo;
		} 
//		else{
//			sort(c+1,c+1+n,cmp);
//			for(int i=1;i<=n;i++){
//				cout<<c[i].yuan<<" "<<c[i].w<<" "<<c[i].id<<" "<<c[i].jia<<"\n";
//			}
//			cout<<"***\n";
//		}
		return ;
	}
	b[dian].id=dian;
	b[dian].w=1.0;
	b[dian].yuan=a[dian];
	b[dian].jia=b[dian].yuan/b[dian].w;
	dfs(dian+1);
	b[dian].id=dian;
	b[dian].w=2.0;
	b[dian].yuan=a[dian];
	b[dian].jia=b[dian].yuan/b[dian].w;
	dfs(dian+1);
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>C>>t;
	while(t--){
		ans=0;
		int flag=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i!=1) flag=1;
		}
		if(flag==0){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%mo;
			}
			cout<<ans<<"\n";
		}
		else{
			dfs(1);
			cout<<ans<<"\n";
		}
	}
}

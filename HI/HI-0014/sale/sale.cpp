#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=15;
double a[N];
struct E{
	double num;
	bool f;
}b[N];
int n,m;
bool cmp(E o,E p){
	return o.num>p.num;
}
bool chk(int x){
	int tot=m;
	for(int i=1;i<=n;i++){
		if(x&(1ll<<(i-1))){
			b[i].num=a[i]/(double)2;
			b[i].f=1;
		} 
		else {
			b[i].num=a[i];
			b[i].f=0;
		}
	}
	sort(b+1,b+n+1,cmp);
	double last=0;
	for(int i=1;i<=n;i++){
		if(b[i].f) tot-=2;
		else {
			tot--;
			last=b[i].num;
		}
		if(tot==0) return 1;
		if(tot<0){
			if(last==0) return 1;
			double nex=0;
			for(int j=i+1;j<=n;j++){
				if(!b[j].f){
					nex=b[j].num;
					break;
				}
			}
			if(last+nex<b[i].num*2) return 0;
			else return 1;
		}
	}
	return 1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=5){
		while(t--){
			cin>>n>>m;
			long long ans=0;
			for(int i=1;i<=n;i++) cin>>a[i];
			int maxx=(1ll<<n);
			maxx--;
			for(int i=0;i<=maxx;i++){
				if(chk(i)){
					ans++;
					//cout<<"i : "<<i<<endl;
				} 
			} 
			cout<<ans<<endl;
			for(int i=1;i<=n;i++){
				a[i]=0;
				b[i].f=0;
				b[i].num=0;
			}
		}
	}
	if(c==18){
		while(t--){
			long long ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				int x;
				cin>>x;
			}
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans=ans%mod;
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
    fclose(stdout);
	return 0;
}


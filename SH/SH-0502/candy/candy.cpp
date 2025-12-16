#include<bits/stdc++.h>
using namespace std;
const int N=100009;
long long ans,ans2,n,m,sym,sym2;
long long x[N],y[N],z[N],id[N],id2[N],pz[N];
bool flag[N];
bool cmp(const int a,const int b){
	return z[a]<z[b];
}
bool cmp2(const int a,const int b){
	return x[a]<x[b];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	sym=m,sym2=m;
	for(int i=1;i<=n;i++){
		z[i]=x[i]+y[i];
		id[i]=i;
		id2[i]=i;
	}
	sort(id+1,id+1+n,cmp);
	sort(id2+1,id2+1+n,cmp2);
	if(m<z[id[1]]){
		for(int i=1;i<=n;i++)
			if(x[id2[i]]<=sym) ans++,sym-=x[id2[i]];
		cout<<ans<<endl;
		return 0;
	}
	for(int i=1;i<=n;i++)
		if((x[id2[i]]<(z[id[1]]/2))&&x[id2[i]]<=sym)
			ans++,sym-=x[id2[i]],flag[id2[i]]=1;
	ans+=(sym/z[id[1]]*2);
	sym%=z[id[1]];
	for(int i=1;i<=n;i++){
		if(flag[i]) pz[i]=y[i];
		else pz[i]=x[i];
	}
	sort(pz+1,pz+1+n);
	for(int i=1;i<=n;i++){
		if(sym>=pz[i]){ans++;sym-=pz[i];}
		else break;
	}
	ans2+=(sym2/z[id[1]]*2);
	sym2%=z[id[1]];
	for(int i=1;i<=n;i++){
		if(x[id2[i]]<=sym2) ans2++,sym2-=x[id2[i]];
		else break;
	}
	cout<<max(ans,ans2)<<endl;
	return 0;
} 

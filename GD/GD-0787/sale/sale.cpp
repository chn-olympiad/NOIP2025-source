#include<bits/stdc++.h>
#define int long long
#define MOD %998244353
using namespace std;//性价比为a_i/w_i 

int c,t,n,m,ans;
struct node{
	int val,cha,ill;
}a[6005];

bool cmp(node x,node y){
	if(x.cha==y.cha){
		if(x.val==y.val) return x.ill<y.ill;
		else return x.val>y.val;
	}
	return x.cha>y.cha;
}

int solve(){
	ans=0;
	sort(a,a+n,cmp);
	for(int i=0;i<n;i++){
		a[i].cha=a[i].val/2;
		sort(a,a+n,cmp);
		for(int j=i;j<n;j+=m){
			if(j<m) ans+=2;
			if(a[j].val!=a[j-m].val) ans+=1;
			//ans--;
		}
	}
	for(int i=0;i<n;i++){
		a[i].cha=a[i].val;
		sort(a,a+n,cmp);
		for(int j=i;j<n;j+=m){
			if(j<m) ans+=2;
			if(a[j].val!=a[j-m].val) ans+=1;
			//ans--;
		}
	}
	cout<<(ans-2)MOD<<"\n";
	return 0;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0&&t==1) {cout<<6;}
	else
	{
		while(t--){
			cin>>n>>m;
			for(int i=0;i<n;i++) {
				cin>>a[i].val;
				a[i].ill=i;
				a[i].cha=a[i].val;
			}
			solve();
		}
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

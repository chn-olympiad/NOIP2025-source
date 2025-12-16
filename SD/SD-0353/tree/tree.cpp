#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct tre{
	int fa,gm,cnt,ye,son[8005];
}a[8005];
int t,n,m,p,ans=0;
int read(){
	int x=0;char c=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		x=x*10+(c^48);
		c=getchar();
	}
	return x;
}
bool cmp(int p,int q){
	return a[p].gm>a[q].gm;
}
void build(int t){
	if(a[t].cnt==0){
		a[a[t].fa].ye++;
		a[t].gm=1;
		return;
	}else{
		for(int i=1;i<=a[t].cnt;i++){
			build(a[t].son[i]);
			a[t].gm+=a[a[t].son[i]].gm;
		}
		a[t].gm++;
		sort(a[t].son+1,a[t].son+1+a[t].cnt,cmp);
		return;
	}
}
int find(int t,int k){
//	cout<<t<<" "<<k<<" "<<ans<<'\n';
	if(a[t].cnt==0){
		if(k==0){
			ans+=1;
			return 1;
		}
		return 0;
	}else{
		int o=-1;
		for(int i=1;i<=a[t].cnt;i++){
			o=max(o,find(a[t].son[i],i-1));
		}
		int r;
		if(a[t].ye==a[t].cnt){
			r=o+a[t].ye;
		}else{
			r=o+a[t].ye+1;
		}
		ans+=r;
//		cout<<t<<" "<<k<<" "<<ans<<'\n';
		return r;
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	cin>>t;
	t=read();
	while(t--){
		for(int i=1;i<=n;i++){
			a[i].cnt=0;
			a[i].gm=1;
			a[i].ye=0;
		}
		ans=0;
		n=read();m=read();
		for(int i=2;i<=n;i++){
			cin>>p;
			a[i].fa=p;
			a[p].cnt++;
			a[p].son[a[p].cnt]=i;
		}
		build(1);
//		for(int i=1;i<=n;i++){
//			cout<<a[i].gm<<" ";
//		}
//		cout<<'\n';
		find(1,0);
		cout<<ans<<'\n';
		
	}
	
	return 0;
} 

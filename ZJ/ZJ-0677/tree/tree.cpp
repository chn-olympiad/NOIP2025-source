#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5,M=805;
int t,n,m,ans;
struct aaa{
	int p,ceng,ji;
}a[N];
bool cmp(aaa ll1,aaa ll2){
	if(ll1.ceng==ll2.ceng){
		return ll1.ji<ll2.ji;
	}else{
		return ll1.ceng<ll2.ceng;
	}
}
bool cmp2(aaa ll1,aaa ll2){
	if(ll1.p==ll2.p){
		return ll1.ji<ll2.ji;
	}else{
		return ll1.p<ll2.p;
	}
}
int ans1(){
	for(int i=n;i>=1;i--){
		a[a[i].p].ji+=a[i].ji;
	}
	sort(a+1,a+1+n,cmp);
	int ans1=0;
	for(int i=1;i<=n;i++){
		if(a[i].ceng!=a[i+1].ceng){
			ans1=ans1+a[i].ji+1;
			//cout<<ans1<<" "<<a[i].ji<<" ";
		}
	}
	cout<<ans1<<" ";
	return ans1;
}
int ans2(){
	int ans2;
	sort(a+1,a+1+n,cmp2);
	for(int i=n;i>0;i--){
		if(a[i].p!=a[i+1].p){
			ans2+=(a[i].ji+1);
			a[a[i].p].ji=max(a[a[i].p].ji,a[i].ji);
			//cout<<ans2<<" "<<a[i].ji<<" ";
		}
	}
	cout<<ans2<<" ";
	return ans2;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int ll=0;ll<t;ll++){
		cin>>n>>m;a[1].ceng=0;ans=0;
		for(int i=1;i<=n;i++){
			a[i].ji=0;
		}
		for(int i=2;i<=n;i++){
			cin>>a[i].p;
			int x=a[i].p;
			a[x].ji++;
			a[i].ceng=a[x].ceng+1;
		}
		ans=max(ans1(),ans2());
		cout<<ans<<"\n";
	}
	return 0;
}


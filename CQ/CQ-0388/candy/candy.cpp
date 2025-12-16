#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll mi=LLONG_MAX,m,ans;
int n,id;
vector<int>s;
struct no{
	ll a,b;
}a[200010];
int main() {
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		if(a[i].a+a[i].b<mi){
			mi=a[i].a+a[i].b;
			
		}
	}
	sort(1+a,1+a+n,[&](no ind1,no ind2){
		if(ind1.a+ind1.b==ind2.a+ind2.b)return ind1.a<ind2.a;
		return ind1.a+ind1.b<ind2.a+ind2.b;
	});
	//cout<<a[1].a<<endl;
	sort(2+a,1+a+n,[&](no ind1,no ind2){
		return ind1.a<ind2.a;
	});
	ll sum=0,mo;int id;
	for(int i=1;i<=n;i++){
		if(sum<=m){
			if(ans<i-1+(m-sum)/mi*2)ans=i-1+(m-sum)/mi*2,mo=(m-sum)%mi,id=i;
			else if(ans==i-1+(m-sum)/mi*2 and ((m-sum)%mi)>mo){
				mo=(m-sum)%mi;
				
				id=i;
				//cout<<id<<" "<<ans<<" "<<mo<<endl;
			}
		}
		sum+=a[i].a;
	}
	ll val=a[1].a;

	for(int i=2;i<=id;i++){
		val=min(val,a[i].b);
	}
	for(int i=id+1;i<=n;i++){
		val=min(val,a[i].a);
	}
	for(int i=2;i<=id;i++){
		if(a[id+1].a-a[i].a<=mo){
			val=min(a[i].a,val);
			
		}
	}
	
	if(id>1){
		for(int i=id+1;i<=n;i++){
			if(a[i].a-a[id].a<=mo){
				val=min(val,a[i].b);
			}
		}
	}
	cout<<ans+(val<=mo);
	return 0;
}


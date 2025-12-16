#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
ll m;
ll a[100010],b[100010];
ll s[100010];
ll t[100010];
int len;
ll getsum(ll a,ll b,ll x){
	if(x%2==0)return (x/2)*(a+b);
	return ((x-1)/2)*(a+b)+a;
}
ll getcnt(ll a,ll b,ll m){
	ll l=0,r=2LL*m/(a+b)+10,mid;
	while(l<r){
		mid=(l+r+1)>>1;
		if(getsum(a,b,mid)<=m)l=mid;
		else r=mid-1;
	}
	return l;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		s[i]=a[i]+b[i];
		//cout<<"s:"<<s[i]<<endl;
	}
	int tmp=1;
	for(int i=2;i<=n;i++){
		if(s[i]<s[tmp]){
			tmp=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(i!=tmp){
			t[++len]=a[i];
		} 
	}
	sort(t+1,t+len+1);
	ll res=0;
	res=getcnt(a[tmp],b[tmp],m);
	ll sum=0;
	for(int i=1;i<=len;i++){
		sum+=t[i];
		ll rm=m-sum;
		if(rm<0)break;
		res=max(res,1LL*i+getcnt(a[tmp],b[tmp],rm));
	}
	cout<<res<<"\n";
	return 0;
}
/*
失望了，还没有去年考的高。
2022.7-2025.11 这3年的OI之旅可能就要结束了
洛谷UID:895425 
想找我的，趁我还能碰电脑，赶紧来。 
*/

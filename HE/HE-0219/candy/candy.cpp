#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,k,t;
struct node{
	long long v1,v2,v;
}a[100010];
bool cmp1(node x,node y){
	return x.v<y.v;
}
bool cmp2(node x,node y){
	return x.v1<y.v1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].v1>>a[i].v2;
		a[i].v=a[i].v1+a[i].v2;
	}
	sort(a+1,a+n+1,cmp1);
	t=a[1].v;
	ans=m/a[1].v*2;
	k=m%a[1].v;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(k>=a[i].v1){
			k-=a[i].v1;ans++;
			continue;
		}
		if(i<n&&(a[i].v1+a[i+1].v1)<t){
			k=k-a[i].v1-a[i+1].v1+t;
			i++;
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

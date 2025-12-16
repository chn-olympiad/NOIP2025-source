#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
struct node{
	int x,y,z,id;
}a[100005],b[100005],c[100005];
bool cmp(node x,node y){
	if(x.z==y.z)return x.x<y.x;
	return x.z<y.z;
}
bool cmp1(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i].x>>a[i].y,a[i].z=(a[i].x+a[i].y),b[i].x=a[i].x,b[i].y=a[i].y,b[i].id=a[i].id=i;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp1);
//	for(int i=1;i<=n;i++)
//	cout<<a[i].x<<" "<<a[i].y<<"\n";
//	cout<<"------------------\n";
//	for(int i=1;i<=n;i++)
//	cout<<b[i].x<<" "<<b[i].y<<"\n";
	int cnt=0,j=0,l=0;
	for(int i=1;i<=n;i++){
//		cout<<b[i].x<<" * ";
		if(b[i].x*2<=a[1].z){
			if(b[i].id!=a[1].id)
			cnt=i,ans+=1,m-=b[i].x,j+=1,l=j,c[j].x=b[i].y;
			else j+=1,c[j].x=b[i].x;
		}
		else j+=1,c[j].x=b[i].x;
	}
//	cout<<ans<<" "<<m<<" "<<cnt<<"*****\n";
	ans+=((m/a[1].z)*2);
	m-=(((m/a[1].z)*2)*a[1].z)/2;
	if(m+b[cnt].x>a[1].z){
		ans+=1,m=(m+b[cnt].x-a[1].z),c[l].x=b[cnt].x;
	}
//	cout<<ans<<" "<<m<<"\n";
	if(m>0){
		sort(c+1,c+j+1,cmp1);
		for(int i=1;i<=j,m>=0;i++){
//			cout<<c[i].id<<" "<<c[i].x<<" "<<m<<"**\n";
//			cout<<m<<"\n";
			m-=c[i].x;
			if(m>=0)ans+=1;
		}
	}
	cout<<ans;
}

#include<bits/stdc++.h>
using namespace std;
struct Node{
	long long x,y,z;
}a[100005],b[100005];
int f;
bool _(Node x,Node y){
	if(x.z==y.z){
		if(x.x==y.x) return x.y<y.y;
		return x.x<y.x;
	}
	return x.z<y.z;
}
bool __(Node x,Node y){
	return x.x<y.x;
}
bool ___(int x,int y){
	return x<y;
}
int n,ans;
long long m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		b[i]=a[i];
	} 
	sort(a+1,a+n+1,_);
	sort(b+1,b+n+1,__);
	long long mn=a[1].z;
	for(int i=1;i<=n;i+=2){
		if(b[i].x+b[i+1].x<mn&&b[i].x+b[i+1].x<=m&&i+1<=n){
			m=m-b[i].x-b[i+1].x;
			ans+=2;
			f=i+1;
		}else{
			ans+=m/mn*2;
			m=m%mn;
			f=i;
			for(int j=i;m>=b[j].x&&j<=n;j++){
				f=j;
				ans++;
				m-=b[j].x;
			}
			break;
		}
	}
	if(m>=mn){
		ans+=m/mn*2;
		m=m%mn;
	}
	int c[100005];
	for(int i=1;i<=n;i++){
		if(i<=f) c[i]=b[i].y;
		else c[i]=b[i].x;
	}
	sort(c+1,c+n+1,___);
	for(int i=1;m>=c[i]&&i<=n;i++){
		ans++;
		m-=c[i];
	}
//	ans=m/a[1].z*2;
//	m=m%a[1].z;
//	for(int i=1;m>=b[i].x;i++){
//		ans++;
//		m-=b[i].x;
//	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

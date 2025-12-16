#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;

int n,A,B;
long long m,ans;
long long x[N],y[N];
struct node{
	long long np,z;
	int id;
}a[N];
bool cmp(node aa,node bb){
	return aa.z<bb.z;
}
bool bmp(node aa,node bb){
	return aa.np<bb.np;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i].id=i,a[i].np=x[i],a[i].z=x[i]+y[i];
		if(x[i]!=y[i]) A=1;
		if(x[i]<y[i]) B=1;
	}
	if(A==0){
		sort(a+1,a+1+n,bmp);
		ans=m/a[1].np;
	}
	else{
		sort(a+1,a+1+n,cmp);
		ans=m/a[1].z;
		m-=ans*a[1].z;
		ans=ans*2;
		sort(a+1,a+1+n,bmp);
		for(int i=1;i<=n;i++){
			if(m>a[i].np) m-=a[i].np,ans++;
			else break;
		}
	}
	cout<<ans;
	return 0;
}

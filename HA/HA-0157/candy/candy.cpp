#include<bits/stdc++.h>
using namespace std;
struct candy{
	int x;
	int y;
	int z;
}a[100020];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int m,n,ans=0,b[100020],c=2100000000;
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
		b[i]=a[i].x;
		c=min(a[i].z,c);
	}
	ans+=m/c;
	ans*=2;
	m=m%c;
	if(m==0){
		printf("%d",ans);
		return 0;
	}else{
		sort(b,b+n);
		int v=0;
		while(m>=b[v]){
			m-=b[v];
			v++;
			ans++;
		}
		printf("%d",ans);
		return 0;
	}
	return 0;
}

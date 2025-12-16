#include<bits/stdc++.h>
using namespace std;
long long n,m;
int x[100009];
int y[100009];
int z[100009];
int indexx=1,indexz=1,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",x+i,y+i);
		z[i]=x[i]+y[i];
	}
	sort(x+1,x+n+1);
	sort(z+1,z+n+1);
	while(m>0){
		if(x[indexx]*2<z[indexz]){
			if(m>x[indexx]) m-=x[indexx++];
			else break;
			ans++;
		}else{
			int ant=m/z[indexz];
			m-=ant*z[indexz++];
			ans+=ant*2;
		}
	}
	cout<<ans;
	return 0;
}

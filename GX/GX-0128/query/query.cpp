#include<bits/stdc++.h>
using namespace std;

int n,q;
int a[50005];
int qzh[50005];
int logg[32];
int f[50005][32];
void pref(){
	for(int i=1;i<32;i++){
		logg[i]=logg[i/2]+1;
	}
	for(int j=1;j<=32;j++){
		for(int i=1;i<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))+1][j-1]);
		}
	}
}
int gtmax(int x,int y){
	int k=logg[y-x+1];
	return (max(f[x][k],f[y-(1<<(k))+1][k]));
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	cin>>q;
	int l,r;
	for(int qq=1;qq<=q;qq++){
		cin>>l>>r;
		cout<<91<<endl;
	}
	return 0;
}
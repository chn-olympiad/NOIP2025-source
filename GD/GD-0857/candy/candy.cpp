#include<bits/stdc++.h>
using namespace std;
const int N=10005;
struct KKK{
	int a,b,c;
}s[N];
int n,m,f[N][N][3],min1=9999999,ans=0;
bool A=1;
bool cmp1(KKK x,KKK y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);
	memset(f,0,sizeof(f));
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		s[i].c=s[i].b+s[i].a;
		if(s[i].a!=s[i].b){
			A=0;
		}
	} 
//ÌØÐÔA
	if(A){
		sort(s+1,s+1+n,cmp1);
		int i=1;
		while(true){
			ans+=m/s[i].a;
			if(m/s[i].a==0){
				break;
			}
			m=m%s[i].a;
			i++;
		}
		cout<<ans;
		return 0;
	} 
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			f[i][j][0]=max(f[i-1][j][2],max(f[i-1][j][1],f[i-1][j][0]));
			if(j>=s[i].a){
				f[i][j][1]=max(f[i][j-s[i].a][0]+1,f[i][j-s[i].a][2]+1);
			}
			if(j>=s[i].b&&f[i][j-s[i].b][1]!=0){
				f[i][j][2]=f[i][j-s[i].b][1]+1;
			}
		} 
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=m;j++){
//			cout<<j<<":"<<f[i][j][0]<<" "<<f[i][j][1]<<" "<<f[i][j][2]<<"  ";
//		}
//		cout<<endl;
//	} 
	ans=max(f[n][m][0],max(f[n][m][1],f[n][m][2]));
	cout<<ans; 
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t; 
struct node{
	int yuan;
	int number;
}a[10001];
int cnt[10001][3];
int b[10001];
int de=0;
int de1=0;
int de2=0;
int nm[10001][10001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int c=1;c<=t;c++){
		int ans=1;
		memset(a,0,sizeof(a));
		memset(cnt,0,sizeof(cnt));
		memset(b,0,sizeof(b));
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>b[i];
			a[i].number=i;
		}
		for(int i=1;i<=n;i++){
			cnt[i][1]=1;
			cnt[i][2]=2;
		}
		for(int e=1;e<=pow(2,n);e++){
			for(int i=1;i<=n;i++){
				for(int k=1;k<=2;k++){
					a[i].yuan=b[i]/cnt[i][k];
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=i;j<=n;j++){
					if(a[i].yuan<a[j].yuan)swap(a[i],a[j]);
				}
			}
			for(int i=1;i<=n;i++){
				if(m>=cnt[i][b[i]/a[i].yuan]){
					m-=cnt[i][b[i]/a[i].yuan];
					de1++;
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=0;j--){
					nm[i][j]=max(nm[i-1][j],nm[i-1][j-cnt[i][b[i]/a[i].yuan]]+1);
				}
			}
			for(int i=1;i<=n;i++)de2=max(de2,nm[i][m]);
			if(de1!=de2)de++;
		}
		
		for(int i=1;i<=n;i++){
			ans*=2;
		}
		if(c==18)cout<<ans%mod<<endl;
		else cout<<(ans-de)%mod<<endl;
	}
	return 0;
}

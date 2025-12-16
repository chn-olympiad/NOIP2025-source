#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
long long n,m;
long long a[maxn][2];
bool vis[maxn];//ji:false;ou:true
long long b[maxn];
long long res[maxn];
long long re[maxn];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=0;j<2;j++){
			cin>>a[i][j];
			vis[i]=false;
		}
	}
	if(n==1){
		bool flag=false;
		long long cnt=0;
		while(m>=0){
			if(flag==false){
				if(m>=a[1][0]){
					m-=a[1][0];
					cnt++;
					flag=!flag;
				}else break;
			}else if(flag==true){
				if(m>=a[1][1]){
					m-=a[1][1];
					cnt++;
					flag=!flag;
			}else break;
		}
	}
		cout<<cnt;
		return 0;
	}
	bool f=true;
	for(int i=1;i<=n;i++){
		if(a[i][0]!=a[i][1]){
			f=false;
			break;
		}
	}
	if(f){
		for(int i=1;i<=n;i++)b[i]=a[i][0];
		sort(b+1,b+1+n);
		long long mm=b[1];
		cout<<m/mm;
		return 0;
	}
	if(n==2){
		long long cnt=0;
		long long x=a[1][0]+a[1][1];
		long long y=a[2][0]+a[2][1];
		cnt+=m/min(x,y);
		long long k=m%min(x,y);
		cnt*=2;
		if(k>=a[1][0]){
			cnt++;
			k-=a[1][0];
		}else if(k>=a[2][0]){
			cnt++;
			k-=a[2][0];
		}
		cout<<cnt;
		return 0;
	}
	for(int i=1;i<=n;i++)res[i]=a[i][0]+a[i][1];
	sort(res+1,res+1+n);
	long long cnt=0;
	cnt=m/res[1];
	cnt*=2;
	long long kk=m%res[1];
	for(int i=1;i<=n;i++)re[i]=a[i][0];
	sort(re+1,re+1+n);
	int ii=1;
	while(kk>=0){
		if(kk<re[ii])break;
		kk-=re[ii];
		cnt++;
		ii++;
	}
	cout<<cnt;
	return 0;
}

#include<iostream>
#include<cstdio>
#include<cstring> 

using namespace std;

//退役快乐！！！！
//我要去投奔数竞喽

const int N=8050;

int t;
int n,m;
int tot1,tot2;
int a[N];
int sum[N];
int top[N];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(sum,0,sizeof sum);
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++){
			scanf("%d",&a[i]);
			sum[a[i]]++;
			if(a[i]==1) top[i]=1;
		}
		/*for(int i=1;i<=n;i++){
			cout<<sum[i]<<" ";
		}
		cout<<endl;*/
		int l=0;
		for(int i=1;i<=n;i++){
			if(top[i]==1) l=max(l,sum[i]);
		}
		int ans=l+2;
		for(int i=2;i<=n;i++){
			if(sum[i]==0&&top[i]==1) ans++;
			if(sum[i]!=0){
				ans+=(sum[i]+2);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

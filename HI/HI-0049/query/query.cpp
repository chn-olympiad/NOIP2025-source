#include<bits/stdc++.h>
using namespace std;

const int MAXN=50010;

int n,m;
int a[MAXN];
int q;
int L,R;
int k[MAXN];
int sum[MAXN];

void A(int l){//序列长度为l 
	int lkh=1;
	for(;lkh<=n;lkh++){
		for(int j=1;j<=lkh;j++){//枚举起点 
			k[lkh]=max(k[lkh],sum[j+l-1]-sum[j-1]);
		}
	}
	int ans=0;
	for(int i=1;i<=lkh;i++)	ans^=k[i];
	cout<<ans<<endl;
}

void work(int l,int r){//序列长度在l-r之间 
	for(int i=l;i<=r;i++){//枚举长度 
		for(int lkh=1;lkh<=n;lkh++){
			if(lkh-i>=0) 
			for(int j=lkh=i;j<=lkh;j++){//枚举起点 
				k[lkh]=max(k[lkh],sum[j+i-1]-sum[j-1]);
			}
			else 
			for(int j=1;j<=lkh;j++){//枚举起点 
				k[lkh]=max(k[lkh],sum[j+i-1]-sum[j-1]);
			}
		}
	}
	int ans=0;
	for(int i=1;i<=n;i++) cout<<"ans:"<<ans<<endl,ans^=k[i];
	cout<<ans<<endl;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	memset(sum,0,sizeof(sum));
	memset(k,0,sizeof(k));
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i]; 
	}
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		if(L==R) A(L);
		work(L,R);
	}
	return 0;
}



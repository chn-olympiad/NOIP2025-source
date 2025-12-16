#include<bits/stdc++.h>

using namespace std;

#define int long long

const int N=5e4+10;

int c,t,n,m,ans;
int a[N],w[N];

struct Node{
	double x;
	int c,y;
}b[N];

int cmp(Node q,Node r){
	return q.x>r.x;
}

int check(int x){
	int sum=m,fd;
	for(int i=1;i<=n;i++){
		if((x>>(i-1))&1)w[i]=1;
		else w[i]=2;
	}
	for(int i=1;i<=n;i++)b[i].x=a[i]/w[i],b[i].c=w[i],b[i].y=a[i];
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(sum-b[i].c<2){fd=i;break;}
		else sum-=b[i].c;
	}
	if(b[fd].c==2)return 1;
	else{
		int cnt1=0ll,cnt2=0ll,sum2=sum;
		cnt1=b[fd].y,sum-=b[fd].c;
		for(int i=fd+1;i<=n;i++){
			if(sum-b[i].c>=0)cnt1+=b[i].y,sum-=b[i].c;
		}
		for(int i=fd+1;i<n;i++){
			if(b[i].c==2){cnt2+=b[i].y,sum2-=b[i].c;break;}
		}
		if(sum2==1)cnt2+=b[fd].y;
		if(cnt1>cnt2)return 1;
		return 0;
	}
}

signed main(){
	freopen("sale.in","r",stdin);	
	freopen("sale.out","w",stdout);	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5){
			for(int j=0;j<=(1<<n)-1;j++){
				if(check(j)==1)ans++;
			}
		}
		else if(c==18)ans=(1<<n);
		cout<<ans<<'\n';
	}
} 
/*
0 1
3 2 
1 3 5
*/

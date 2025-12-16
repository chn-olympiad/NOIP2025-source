#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,mod=998244353;
int a[5005];
int ans;


//1,6
long long dp[55][105];
struct node{
	double v;
	int ori,now,se;
}b[45];
bool cmp(node a,node b){
	if(a.v==b.v){
		if(a.ori==b.ori){
			return a.se<b.se;
		}
		else{
			return a.ori>b.ori;
		}
	}
	else{
		return a.v>b.v;
	}
}
int w[45];
void dfs(int pos){
	if(pos>n){
		//cout<<"Bi ";
		for(int i=1;i<=n;i++){	
			//cout<<w[i]<<' ';
			b[i].v=(1.0*a[i])/(1.0*w[i]);
			b[i].ori=a[i];
			b[i].now=w[i];
			b[i].se=i;
		}
		//cout<<endl;
		sort(b+1,b+1+n,cmp);
		int tmp=m;
		long long cnt=0;
		for(int i=1;i<=n;i++){	
			/*cout<<b[i].v<<endl;
			cout<<b[i].ori<<endl;
			cout<<b[i].now<<endl;
			cout<<b[i].se<<endl;
			cout<<endl;*/
			if(tmp>=b[i].now){
				tmp-=b[i].now;
				cnt+=b[i].ori;
			}
		}
		
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j>=b[i].now){
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i].now]+b[i].ori);
				}
				else{
					dp[i][j]=dp[i-1][j];
				}
			}
		}
		if(cnt>=dp[n][m]){
			ans++;
		}
		//cout<<"cnt "<<cnt<<endl;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				//cout<<dp[i][j]<<' ';
				dp[i][j]=0;
			}
			//cout<<endl;
		}
		return;
	}
	w[pos]=1;
	dfs(pos+1);
	w[pos]=2;
	dfs(pos+1);
}

//18
long long ksm(int a,int b){
	long long kans=1,base=1;
	base=a;
	while(b>0){
		if(b&1){
			kans=(kans*base)%mod;
		}
		b>>=1;
		base=(base*base)%mod;
	}
	return kans%mod;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if((c>=1)&&(c<=6)){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++){	
				scanf("%d",&a[i]);
			}
			dfs(1);
			printf("%d\n",ans);
			
			
			ans=0;
			for(int i=1;i<=n;i++){
				a[i]=0;
			}
		}
	}
	else if(c==18){
		while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){	
			scanf("%d",&a[i]);
		}
		ans=ksm(2,n);
		printf("%d\n",ans);
		
		
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=0;
		}
		}
	}
	else if(m==2){
		
	}
	return 0;
}
/*
1 1
5 6
122768126 667173684 394970905 333586842 789941810

1 1
3 2
1 3 5
*/

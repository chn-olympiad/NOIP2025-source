#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
const long long inf=1e16;
int n,qq,q[N],fr=1,tl=0; 
long long sum[N],f[N],ans[N],a[N],st[25][N];

inline void INIT(){
	for(int i=1;i<=n;i++){
		st[0][i]=sum[i];
	}
	for(int i=1;i<=20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
}

inline long long query(int l,int r){
	//cout<<"l="<<l<<" r="<<r<<endl;
	int len=log(r-l+1)/log(2);
	return max(st[len][l],st[len][r-(1<<len)+1]);
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//freopen("myquery4.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	if(n<=3000){//
		cin>>qq;
		INIT();
		while(qq--){
			int L,R;cin>>L>>R;
			for(int i=1;i<=n;i++){
				ans[i]=-inf;
			}
			for(int i=1;i<=n;i++){
				for(int l=i;l>=1&&i-l+1<=R;l--){
					//cout<<"i="<<i<<" l="<<l<<endl;
					//printf("r:[%d,%d]\n",max(L+l-1,i),min(R+l-1,n));
					if(max(L+l-1,i)>min(R+l-1,n)) continue;
					ans[i]=max(ans[i],query(max(L+l-1,i),min(R+l-1,n))-sum[l-1]);
				}
			}
			unsigned long long int res=0;
			for(int i=1;i<=n;i++){
				//printf("ans[%d]=%lld\n",i,ans[i]);
				res=res^((unsigned long long int)(1)*i*ans[i]);
			}
			cout<<res<<endl;
		}
	}
	else{
		//cout<<"AAA"<<endl;
		cin>>qq;
		for(int i=1;i<=qq;i++){
			//cout<<"i="<<i<<endl;
			int L,R;cin>>L>>R;
			int len=L;
			for(int i=1;i+len-1<=n;i++){
				f[i]=sum[i+len-1]-sum[i-1];
				//printf("f[%d]=%lld\n",i,f[i]);
			}
			for(int i=n-len+2;i<=n;i++){
				f[i]=-inf;
			}
			fr=1,tl=0;
			for(int i=1;i<=n;i++){
				//cout<<"i="<<i<<endl;
				if(fr<=tl&&q[fr]+len-1<i){
					//printf("%d out\n",q[fr]);
					fr++;
				}
				while(fr<=tl&&f[q[tl]]<=f[i]){
					//printf("f[%d]=%lld<=f[%d]=%lld\n",q[tl],f[q[tl]],i,f[i]);
					//printf("%d out\n",q[tl]);
					tl--;
				}
				q[++tl]=i;
				ans[i]=f[q[fr]];
			}
			unsigned long long int res=0;
			for(int i=1;i<=n;i++){
				//printf("ans[%d]=%lld\n",i,ans[i]);
				res=res^((unsigned long long int)(1)*i*ans[i]);
			}
			cout<<res<<endl;
		}
	}
	return 0;
}

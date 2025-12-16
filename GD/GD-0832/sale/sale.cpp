#include<iostream>
#include<queue>
#include<cstdio>
#include<cmath>
#include<cstring>
using namespace std;
int c,t,n,m;
int ori[10010];
//struct gr{
//	double va;
//	int ori_;
//	int w;
//};
struct aw{
	int w;//促销 
	int ori_;//原价 
};
aw awe[1050];
priority_queue<pair<double,pair<int,int> > >grgo;
int dp[1050][1050];
int fi=0;
bool cmp(int x,int y){
	return x<y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		memset(ori,0,sizeof(ori));
		memset(awe,0,sizeof(awe));
		fi=0;
		while(grgo.size()){
			grgo.pop();
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&ori[i]);
		}
//		if(n>=10){
//			return 0;
//		}
		int n_=pow(2,n);
//		cout<<n_<<endl;
		for(int i=0;i<n_;i++){//数位 
			while(grgo.size()){
				grgo.pop();
			}
			int di=i;
			for(int j=1;j<=n;j++){//个数 
				int d=(di%2)+1;//记得加1 
//				cout<<d<<" ";
				di/=2;
//				gr g_;
//				g_.ori_=ori[i];
//				g_.va=(ori[i]*1.0/d);
//				g_.w=d;
//				grgo.push(g_);
				grgo.push(make_pair(ori[j]*1.0/d,make_pair(d,ori[j])));
				aw a_;
				a_.w=d;
				a_.ori_=ori[j];
				awe[j]=a_;
			}
			int m_=m;
			int sta=0;
			int ans=0;
			memset(dp,0,sizeof(dp));
			for(int k=1;k<=n;k++){
				for(int l=1;l<=m_;l++){
					if(l>=awe[k].w){
						dp[k][l]=max(dp[k-1][l],dp[k-1][l-awe[k].w]+awe[k].ori_);
					}else{
						dp[k][l]=dp[k-1][l];
					}
				}
			}
			sta=dp[n][m];
//			cout<<sta<<endl; 
			m_=m;
			while(m_!=0){
//				cout<<m_<<" ";
				if(m_<grgo.top().second.first){
					grgo.pop();
					if(grgo.size()==0){
						break;
					}
					continue;
				}
				m_-=grgo.top().second.first;
				ans+=grgo.top().second.second;
				grgo.pop();
				if(grgo.size()==0){
					break;
				}
			}
//			cout<<m_<<" ";
//			cout<<sta<<" "<<ans<<endl;
			if(ans==sta){
//				cout<<i<<" "<<sta<<endl;
				fi++;
			}
		}
		printf("%d\n",fi);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[5005],sum1[5005],sum2[5005],ans1,ans2,mod=99824435,num[5005],fin_ans,vis[5005];
queue<int> q;
bool cmp1(int a,int b){return a>b;}
bool cmp2(int p,int q){
	if(1.0*a[p]/(vis[p]+1)!=1.0*a[q]/(vis[q]+1)) return 1.0*a[p]/(vis[p]+1)>1.0*a[q]/(vis[q]+1);
	else return a[p]>a[q];
} 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		fin_ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=40){
			for(int i=0;i<(1<<n);i++){
				ans1=ans2=0;
				while(q.size()) q.pop();
				memset(vis,0,sizeof(vis));
				memset(sum1,0,sizeof(sum1));
				memset(sum2,0,sizeof(sum2));
				int temp=i,cnt1=0,cnt2=0;
				for(int j=1;j<=n;j++){
					vis[j]=(temp&1);
					temp>>=1;
					if(vis[j]) sum2[++cnt2]=a[j];
					else sum1[++cnt1]=a[j];
				} 
				sort(sum1+1,sum1+1+cnt1,cmp1);
				sort(sum2+1,sum2+1+cnt2,cmp1);
				for(int j=1;j<=n;j++) num[j]=j;
				sort(num+1,num+1+n,cmp2);
				temp=m;
				int to1=1,to2=1;
				while(temp){
					if(to1>=cnt1+1&&to2>=cnt2+1) break;
					if(sum1[to1]>sum2[to2]+sum2[to2+1]&&temp>1){
						temp-=2;
						ans1+=sum1[to1];
						to1++;
					}
					else{
						if(!sum2[to2+1]||temp==1){
							temp-=1;
							ans1+=sum2[to2];
							to2++;
						}
						else{
							temp-=2;
							ans1+=sum2[to2]+sum2[to2+1];
							to2+=2;
						}
					}
				}
				temp=m;
				to1=1;
				while(temp){
					if(to1>n) break;
					if(!vis[num[to1]]){
						if(temp>1){
							temp-=2;
							ans2+=a[num[to1]];
						}
					}
					else{
						temp--;
						ans2+=a[num[to1]];
					}
					to1++; 
				}
				if(ans1==ans2) fin_ans++;
			}
			cout<<fin_ans<<endl;
		}
		else{
			fin_ans=1;
			for(int i=1;i<=n;i++) fin_ans=fin_ans*2%mod;
			cout<<fin_ans<<endl; 
		}
	}
	return 0;
}

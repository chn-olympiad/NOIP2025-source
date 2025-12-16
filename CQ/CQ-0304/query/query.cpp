#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=50010;
int n,a[maxn],sum[maxn],q,f[maxn];
int stf[maxn][35][8];
int p[maxn][35];
int logx[maxn];
int t[maxn];
struct ques{
	int L,R;
}que[maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	int MAXR=0;
	for(int i=1;i<=n;i++){
		cin>>que[i].L>>que[i].R;
		MAXR=max(MAXR,que[i].R);
	}
	memset(p,-0x3f3f3f3f,sizeof p);
	if(MAXR<=32){//暴力处理+ST表查询 B性质 
		for(int len=1;len<=MAXR;len++){//枚举长度 
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;//[l,r]
				int s=sum[r]-sum[l-1];
				for(int i=l;i<=r;i++)p[i][len]=max(p[i][len],s);
			}
		}
//		for(int i=1;i<=n;i++)
//		for(int j=1;j<=MAXR;j++)
//		cout<<i<<' '<<j<<' '<<p[i][j]<<'\n'; 
		//ST优化查询[L,R],O(32qn) to O(qn),其他方式容易卡，ST O(1) 查询 
		//空间复杂度 O(300n),能过 
		for(int i=2;i<=55;i++)logx[i]=logx[i/2]+1;
		for(int g=1;g<=n;g++){
			for(int i=1;i<=MAXR;i++)stf[g][i][0]=p[g][i];
			for(int j=1;j<=logx[MAXR];j++){
				for(int i=1;i<=MAXR;i++){
					stf[g][i][j]=max(stf[g][i][j-1],stf[g][i+(1<<(j-1))][j-1]);
				}
			}
		}//second step
		//deal with ques
		for(int i=1;i<=q;i++){
			unsigned long long output=0;
			int L=que[i].L,R=que[i].R;
			for(int j=1;j<=n;++j){
				unsigned long long tmp=max(stf[j][L][logx[R-L+1]],stf[j][R-(1<<logx[R-L+1])+1][logx[R-L+1]])*j;
//				cout<<tmp<<' ';
				int tmpp=(((unsigned long long)1)<<63);
				if(tmp<0)tmp+=tmpp,tmp+=tmpp;
				output=output^tmp;
			}
			cout<<output<<'\n';
		}
		return 0;
	}
	for(int i=1;i<=q;i++){//subtask 1,2
		int L,R;
		L=que[i].L,R=que[i].R;
		for(int i=1;i<=n;i++)f[i]=-0x3f3f3f3f3f3f3f3f;
		for(int l=1;l<=n;l++){
			t[l-1]=0;
			int ll=0,rr=0;
			for(int r=l;r<=n;r++){
				t[r]=t[r-1]+a[r]; 
				if(r-l+1<L||r-l+1>R){
					continue;
				}
				if(!ll)ll=r;
				rr=r;
			}
			for(int i=rr-1;i>=ll;i--){
				t[i]=max(t[i],t[i+1]);
			}
			for(int i=ll-1;i>=l;i--){
				t[i]=t[i+1];
			}
			for(int i=l;i<=rr;i++)f[i]=max(f[i],t[i]);
		}
		unsigned long long output=0;
		for(int i=1;i<=n;i++)
		{
			unsigned long long tmp=f[i]*i;
			int tmpp=(((unsigned long long)1)<<63);
			if(tmp<0)tmp+=tmpp,tmp+=tmpp;
			output=output^tmp;
		}
//		cout<<'\n';
		cout<<output<<'\n';
	}
	
	return 0;
}// maybe 30


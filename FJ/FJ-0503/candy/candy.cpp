#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[100005],y[100005],ans,t[100005],minn=1e18,tmp,sum;
/*int work(int x){
	if(sum1>m) return 0;
	int res=cnt;
	if(sum2==0) return res;
	int tmp=m/sum2,ttmp=m%sum2;
	res+=tmp*(x-cnt)*2;
	for(int i = 1;i<=x;i++)
		if(pd[tt[i].id]&&ttmp>=tt[i].x)
			res++,ttmp-=tt[i].x;
	return res;
}*/

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
		cin>>x[i]>>y[i],minn=min(minn,x[i]+y[i]),t[i]=x[i];
	sort(t+1,t+1+n);
	for(int i = 1;i<=n;i++){
		ans=max(ans,(m-sum)/minn*2+i-1);
		sum+=t[i]; 
	}
	ans=max(ans,(m-sum)/minn*2+n);
	cout<<ans; 
	/*
	sort(t+1,t+1+n*2,cmp);
	for(int i = 1;i<=2*n;i++){
		if(t[i].opt==1){
			pd[t[i].id]=1,
			tt[++tot]={t[i].x,1,t[i].id};
			if(ttt[t[i].id]) tt[++tot]={ttt[t[i].id],2,t[i].id};
		}
		else{
			if(pd[t[i].id]) tt[++tot]={t[i].x,2,t[i].id};
			else ttt[t[i].id]=t[i].x;
		}
	}
	for(int i = 1;i<=2*n;i++) cout<<tt[i].x<<' '<<tt[i].opt<<' '<<tt[i].id<<'\n';
	memset(pd,0,sizeof pd);
	for(int i = 1;i<=2*n;i++){
		if(tt[i].opt==1) sum1+=tt[i].x,cnt++;
		else sum2+=x[tt[i].id]+tt[i].x,sum1-=x[tt[i].id],cnt--,pd[tt[i].id]=1;
		ans=max(ans,work(i));
	}
	*/
	return 0;
}


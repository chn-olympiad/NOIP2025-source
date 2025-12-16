#include<bits/stdc++.h>
#define int long long
using namespace std; 
int n,m;
int cd1[100005],cd2[100005];
struct node{
	int xy[2],sum,num;
	bool now=0;
	int buy=0;
}cd[100005];

bool cmp1(int a,int b){
	return cd[a].xy[cd[a].now]<cd[b].xy[cd[b].now];
}
bool cmp2(int a,int b){
	int c=cd[a].xy[!cd[a].now];
	int d=cd[b].xy[!cd[b].now];
	if(cd[a].buy<=0) c=0;
	if(cd[b].buy<=0) d=0;
	return c<d;
}

int gt(){
	int rt=0;
	char s=getchar();
	while(s>='0'&&s<='9'){
		rt=rt*10+s-'0';
		s=getchar();
	}
	return rt;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=gt();
	m=gt();
	int ans=0,minsum=1e10,minnum=0;
	for(int i=1;i<=n;i++){
		cd[i].xy[0]=gt();
		cd[i].xy[1]=gt();
		cd[i].sum=cd[i].xy[0]+cd[i].xy[1];
		cd[i].num=i;
		cd1[i]=i,cd2[i]=i;
		if(cd[i].sum<minsum){
			minsum=cd[i].sum;
			minnum=i;
		}
	}
	if(n==1){
		ans=m/cd[1].sum*2;
		m%=cd[1].sum*2;
		if(m>=cd[1].xy[0]) ans++;
		cout<<ans;
		return 0;
	}
	ans+=m/minsum*2;
	m=m%minsum;
	cd[minnum].buy+=ans;
	sort(cd1+1,cd1+1+n,cmp1);
	sort(cd2+1,cd2+1+n,cmp2);
	while(m>0){
		if(cd[cd2[n]].num==cd[cd1[1]].num){
			int n1=cd2[n];
			cd2[n]=cd2[n-1];
			cd2[n-1]=n1;
		}
		if(cd[cd2[n]].buy==0||cd[cd1[1]].xy[cd[cd1[1]].now]>=cd[cd2[n]].xy[!cd[cd2[n]].now]){
			ans++;
			cd[cd1[1]].buy++;
			m-=cd[cd1[1]].xy[cd[cd1[1]].now];
			cd[cd1[1]].now=(!cd[cd1[1]].now);
		}else{
			cd[cd1[1]].buy++;
			cd[cd2[n]].buy--;
			cd[cd1[1]].now=(!cd[cd1[1]].now);
			cd[cd2[n]].now=(!cd[cd2[n]].now);
			m=m+cd[cd2[n]].xy[!cd[cd2[n]].now]-cd[cd1[1]].xy[cd[cd1[1]].now];
		}
		sort(cd1+1,cd1+1+n,cmp1);
		sort(cd2+1,cd2+1+n,cmp2);
	}
	if(m<0) ans--;
	cout<<ans;

	return 0;
}


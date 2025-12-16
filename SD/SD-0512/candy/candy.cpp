#include<bits/stdc++.h>
//40pts~60ps
using namespace std;
int n,m,x[111111],y[111111],ans;
void dfs(int id,int lef,int num){
	if(lef<0){
		ans = max(ans,num);
	}
}
void slove1(){//A
	int minn=INT_MAX;
	for(int i=1;i<=n;i++)minn=min(x[i],minn);
	ans=m/minn;
}
void slove2(){//B
	int minnxy=INT_MAX,minnx =INT_MAX;
	for(int i=1;i<=n;i++)minnxy = min(minnxy,x[i]+y[i]),minnx=min(minnx,x[i]);
	ans = (m/minnxy)<<1;
	if((m%minnxy)>minnx)ans++;
}
bool cmp(int a,int b){
	return a<b;
}
int solve4(){//恐其使已得之分失，故废之 
	int ret = 0,s[111111],lef=m,last=0,minnxy =INT_MAX;
	for(int i=1;i<=n;i++){
		minnxy = min(minnxy,x[i]+y[i]);
	}
	sort(x,x+n,cmp);
	for(int i=2;i<=n;i++)s[i] = s[i-1]+x[i];
	ret+=(lef/minnxy)<<1;
	lef%=minnxy;
	for(int i=2;i<=n;i++)if(((s[i]/minnxy)<<1)>i){
		ret= ret-2*(s[i-1]/minnxy)+i-1;
		break;
	}
	return ret;
}
void slove3(){//commen
	priority_queue<pair<int,int> >que;
	int minnxy = INT_MAX,ans1=0,ans2=0,ans3=0,m1=m,m2 = m,m3=m;
	
	for(int i=1;i<=n;i++){//边x边xy 
		minnxy = min(minnxy,x[i]+y[i]);
		que.push({-x[i],-y[i]});
	}
	while(!que.empty()){
		int x=-que.top().first,y=-que.top().second;
		if(x+y!=minnxy&&m1>=x)ans1++,m1-=x;
		else {
			ans1+=(m1/minnxy)<<1;
			m1%=minnxy;
			if(m1>=x)ans1++,m1-=x;
		}
		que.pop();
	}
	
	ans2 += (m2/minnxy)<<1;//先xy再x 
	m2 %= minnxy; 
	for(int i=1;i<=n;i++){
		que.push({-x[i],-y[i]});
	}
	while(!que.empty()){
		int x=-que.top().first,y=-que.top().second;
		if(x<=m2)ans2++,m2-=x;
		que.pop();
	}
	
	ans = max(ans1,max(ans2,0));
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie();
//	cout.tie();
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	bool flga=0,flgb=0;
	for(int i=1;i<=n;i++){
		if(x[i]!=y[i])flga=1;
		if(!(x[i]>=y[i]))flgb=1;
	}
	if(!flga)slove1();
	else if(!flgb)slove2();
	else slove3();
	cout<<ans;
	
	
	return 0;
} 

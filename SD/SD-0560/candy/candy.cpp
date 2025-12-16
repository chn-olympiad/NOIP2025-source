#include<bits/stdc++.h>
using namespace std;
const int SZ=1e7+10;
int n,m;
int cnt,ans;
int sum[SZ];
int x[SZ],y[SZ];
bool f1=true,f2=true;
bool cmp(int a,int b){
	return a<b;
}
void tp1(){
	sort(x+1,x+n+1,cmp);
	while(cnt<m){
		cnt+=x[1]*2;
		ans+=2;
		if(cnt>m){
			ans--;
		}
	}
	cout<<ans<<"\n";
} 
void tp2(){
	for(int i=1;i<=n;i++){
		sum[i]=x[i]+y[i];
	}
	sort(sum+1,sum+n+1,cmp);
	while(cnt<m){
		cnt+=sum[1];
		ans+=2;
		if(cnt>m){
			ans--;
		}
	}
	cout<<ans<<"\n";
} 
void dfs(int mm,int ant,int cct){
	if(ant==mm){
		return ;
	}
	int mto=x[cct]+y[cct];
	int mon=min(x[cct],y[cct]);
	int m_a=max(x[cct],y[cct]);
	if(mto<m_a){
		dfs(mm,ant+x[cct]+y[cct],cnt+1);
		ans+=2;
		dfs(mm,ant+x[cct]+y[cct],cnt+1);
	}
	else{
		dfs(mm,ant+mon,cnt+1);
		ans++;
		dfs(mm,ant+mon,cnt+1);
	}
}
int main(){
	/*
	十年OI一场空，不开long long见祖宗。
	DP非0容易崩，注释忘删让人疯。
	y1y0不能用，多测一定要清空。 
	*/
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("club.in","r",stdin);
	//freopen("club.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]){
			f1=false;
		}
		if(x[i]<y[i]){
			f2=false;
		}
	}
	if(f1==true){
		tp1();
		return 0;
	}
	else if(f2==true){
		tp2();
		return 0;
	}
	else{
		dfs(m,0,1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
Every day I think my body four:
Why I can't T1?
Why I can't T2?
Why I can't T3?
Why I can't T4?
*/


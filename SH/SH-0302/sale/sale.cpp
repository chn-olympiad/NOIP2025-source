#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void read(ll &x){
	x^=x;
	int f=1;
	char a=getchar();
	while('0'>a||a>'9'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while('0'<=a&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	x*=f;
	return ;
}

const ll SIZE=5009,MOD=998244353;
ll c,t,n,m,a[SIZE];
bool isA;

void solveA(){
	ll ans=1;
	for(int i=1;i<=n;i++)ans*=2,ans%=MOD;
	printf("%lld\n",ans);
	return ;
}
void solvem2(){
	ll ans=1,cnt=1,temp=1;
	int i,j,num;
	for(i=1;i<=n;i++)ans*=2,ans%=MOD;
	sort(a+1,a+1+n);
	for(i=n-1;i>=1;i--){
		if(a[i]<=a[n]/2)break;
		num=upper_bound(a+1,a+1+n,a[n]-a[i]-1)-a;
		temp=1;
		for(j=1;j<=num;j++)temp*=2,temp%=MOD;
		cnt*=temp;
		cnt%=MOD;
	}
	printf("%lld\n",(ans+MOD-temp)%MOD);
	return ;
}
bool vis[SIZE];
struct node{
	ll w,pw,id,x;
}d[SIZE];
bool cmp(const node a,const node b){
	if(a.pw==b.pw){
		if(a.w==b.w)return a.id<b.id;
		return a.w>b.w;
	}
	return a.pw>b.pw;
}
bool cmp2(const ll a,const ll b){
	return a>b;
}
ll res,stk1[SIZE],stk2[SIZE],top1,top2,ans1,ans2,cnt;
void check(){
	top1^=top1;
	top2^=top2;
	ans1^=ans1;
	ans2^=ans2;
	int i,j,l;
	for(i=1;i<=n;i++){
		if(vis[i]){
			top2++,stk2[top2]=a[i];
			d[i]=(node){a[i],a[i]/2,i,4};
		}
		else{
			top1++,stk1[top1]=a[i];
			d[i]=(node){a[i],a[i],i,2};
		} 
	}
	sort(d+1,d+1+n,cmp);
	i=1;
	cnt^=cnt;
	while(cnt<m&&i<=n){
		if(cnt+d[i].x<=m)ans1+=d[i].w,cnt+=d[i].x;
		i++; 
	}
	sort(stk1+1,stk1+1+top1,cmp2);
	sort(stk2+1,stk2+1+top2,cmp2);
	i=min(top1,m/2);
	cnt^=cnt;
	for(j=1;j<=i;j++)ans2+=stk1[j];
	j=1;
	l=m-i*2;
	while(l>=4)ans2+=stk2[j],j++,l-=4;
	while(i>=1&&l-cnt>0&&stk1[i]<stk2[j])cnt+=2,ans2+=stk2[j]-stk1[i],i--,j++;
	while(i>=2&&stk1[i]+stk1[i-1]<stk2[j])ans2+=stk2[j]-stk1[i]-stk1[i-1],j++,i-=2;
	if(ans1>=ans2)res++,res%=MOD;
}
void solveBF(int x){
	if(x==n+1){
		check();
		return ;
	}
	vis[x]=1;
	solveBF(x+1);
	vis[x]^=vis[x];
	solveBF(x+1);
	return ;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);
	read(t);
	int i;
	while(t--){
		isA=1;
		read(n);
		read(m);
		m*=2;
		for(i=1;i<=n;i++){
			read(a[i]);
			a[i]*=2;
			if(i>2&&a[i]!=a[i-1])isA=0;
		}
		if(isA)solveA();
		else {
			solveBF(1); 
			printf("%lld\n",res);
			res^=res;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

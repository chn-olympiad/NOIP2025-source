#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void read(ll &x){
	x^=x;
	ll f=1;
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

const int SIZE=10e5+9;
ll n,m;
ll x[SIZE],y[SIZE];
bool isA=1,isB=1;

void solveA(){
	sort(x+1,x+1+n);
	printf("%lld\n",m/x[1]);
	return ;
}
ll pls[SIZE];
void solveB(){
	int i;
	ll cnt=0,temp;
	for(i=1;i<=n;i++)pls[i]=x[i]+y[i];
	sort(pls+1,pls+1+n);
	temp=m-(ll)(m/pls[1])*pls[1];
	sort(x+1,x+1+n);
	i=1;
	while(temp>=x[i]&&i<=n){
		cnt++;
		temp-=x[i];
		i++;
	}
	printf("%lld\n",(ll)(m/pls[1])*2+cnt);
	return ;
}
void solve(){
	int i;
	ll ans=0,cnt=0;
	for(i=1;i<=n;i++)pls[i]=x[i]+y[i];
	sort(pls+1,pls+1+n);
	sort(x+1,x+1+n);
	i=1;
	while(i<n&&x[i]+x[i+1]<pls[1])i++;
	ans=i;
	for(i=1;i<=ans;i++)cnt+=x[i];
	ll temp=m-(ll)((m-cnt)/pls[1])*pls[1]-cnt;
	i=ans;
	while(i>0&&x[i]+temp>pls[1])temp=temp-pls[1]+x[i],ans++,i--;
	printf("%lld\n",(ll)((m-cnt)/pls[1])*2+ans);
	return ;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i;
	read(n);
	read(m);
	for(i=1;i<=n;i++){
		read(x[i]);
		read(y[i]);
		if(x[i]!=y[i])isA=0;
		if(x[i]<y[i])isB=0;
	}
	if(isA)solveA();
	else if(isB)solveB();
	else solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

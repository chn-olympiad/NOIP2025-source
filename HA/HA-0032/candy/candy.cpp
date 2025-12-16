#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pc putchar
const int N=1e5+10;
const ll MX=1e18+3;

int n;
ll m,x[N],y[N],s[N]={MX},ans;
int mns,ct;

ll rd();
void wit(ll x);
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=rd(),m=rd();
	for(int i=1;i<=n;++i){
		x[i]=rd(),y[i]=rd(),
		s[i]=x[i]+y[i];
		if(s[i]<s[mns])
			mns=i;
	}
	sort(x+1,x+n+1);
	
	ll add=0;
	for(int i=0;i<=n;++i){
		add+=x[i];
		ans=max(ans,(ll)i+(m-add)/s[mns]*2);
	} 
	
	wit(ans); pc('\n');
	
	fclose(stdin),fclose(stdout);
	return 0;
}

inline ll rd(){
	ll rn=0; bool ri=false; char rc=getchar();
	while(rc<'0'||rc>'9') ri=rc=='-',rc=getchar();
	while(rc>='0'&&rc<='9') rn=(rn<<1)+(rn<<3)+(rc^48),rc=getchar();
	return ri?-rn:rn;
}

void wit(ll x){
	if(x<0) pc('-'),x=-x;
	if(x>9) wit(x/10);
	pc(x%10+48);
}

#include<bits/stdc++.h>
using namespace std;
template<typename Tp>
inline void read(Tp &x){
	x=0;bool f=0;
	char c=getchar();
	while(!isdigit(c)&&c!='-')c=getchar();
	if(c=='-')f=1,c=getchar();
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	if(f)x=-x;
}
template<typename Tp>
inline void write(Tp x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=1e5+5;
int n;
long long m,c2=1e12;
vector<long long> c1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	bool f=1;
	long long x,y;
	for(int i=1;i<=n;i++){
		read(x),read(y);
		if(x!=y)f=0;
		c1.push_back(x);
		c2=min(c2,x+y);
	}
	sort(c1.begin(),c1.end());
	if(f){
		write(m/c1[0]);
		return 0;
	}
	long long ans=m/c2*2,sum=0;
	for(int i=0;i<n;i++){
		sum+=c1[i];
		if(sum>m)break;
		ans=max(ans,(m-sum)/c2*2+i+1);
	}
	write(ans);
	return 0;
}
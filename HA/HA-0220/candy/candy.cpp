#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m;
typedef pair<long long,long long> pll;
priority_queue<pll,vector<pll>,greater<pll> > hp;
long long c[N][3];
struct Edge{
	long long wei;
	int id;
}sum[N];
inline long long read(){
	long long f=1LL,x=0LL;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=x*10LL+(long long)(c-'0');
		c=getchar();
	}
	return f*x;
}
bool cmp(Edge a,Edge b){
	return a.wei<b.wei;
}
long long num,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(); m=read();
	for(int i=1;i<=n;i++){
		long long x,y;
		x=read(); y=read();
		c[i][1]=x;
		c[i][0]=y;
		hp.push({x,i});
		sum[i].wei=x+y;
		sum[i].id=i;
	}
	sort(sum+1,sum+n+1,cmp);
	num=m/sum[1].wei;
	m-=num*sum[1].wei;
	num=num*2;
	ans+=num;
	auto k=hp.top();
	bool check=true;
	int id=sum[1].id;
	long long w=sum[1].wei;
	while(check){
		if(hp.empty()){
			check=false;
			continue;
		}
		if(k.second==id){
			if(!num%2==0){
				if(m-k.first>=0){
					m-=k.first;
					num++;
					ans++;
				}
			}
			hp.pop();
			k=hp.top();
			continue;
		}
		bool ch=false;
		if(m-k.first>=0){
			m-=k.first;
			ans++;
		}
		else if(num==0){
			check=false;
		}
		else if(k.first<c[id][num%2]){
			m=m+c[id][num%2]-k.first;
			num--;
		}
		else{
			hp.pop();
			auto l=k;
			k=hp.top();
			if(k.first+l.first<w&&num>=2){
				num-=2;
				m=m+w-k.first-l.first;
			}
			else{
				check=false;
			}
		}
		hp.pop();
		k=hp.top();
	}
	cout<<ans<<endl;
	return 0;
}

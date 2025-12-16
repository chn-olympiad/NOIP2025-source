#include <cstdio>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

pair <int,int> mincd={2147483647/2,2147483647/2};
vector <int> xs;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d %d",&x,&y);
		if((x+y)<(mincd.first+mincd.second))	mincd={x,y};
		xs.push_back(x);
	}
	sort(xs.begin(),xs.end());
	long long cnt=0;
	int nxt_pri=2147483647;
	int end_pri=0;
	for(int now:xs){
		if(now*2>=(mincd.first+mincd.second)){
			nxt_pri=now;
			break;
		}
		if(now>m){
			if(m+end_pri>=(mincd.first+mincd.second))	cnt++;
			printf("%lld",cnt);
			return 0;
		}
		m-=now;
		cnt++;
		end_pri=now;
	}
	if(mincd.first<mincd.second){
		m+=mincd.first;
		cnt--;
	}
	long long buy_pair=m/(mincd.first+mincd.second);
	cnt+=buy_pair*2;
	m-=buy_pair*(mincd.first+mincd.second);
	if(m+end_pri>=(mincd.first+mincd.second))	cnt++;
	else{
		if(m>=mincd.first){
			cnt++;
			m-=mincd.first;
		}
		if(m>=nxt_pri){
			cnt++;
			m-=nxt_pri;
		}
	}
	printf("%lld",cnt);
	return 0;
}

//special for A,B
//我常常追忆过去. 
#include<bits/stdc++.h>

using namespace std;

typedef pair<double,int> pdi;
const int kMaxn=(int)1e5+5;
long long m;
int n;
long long arrx[kMaxn];
long long arry[kMaxn];
pdi w[kMaxn];//w,idx
int buy[kMaxn];
bool is[kMaxn];

void offstream() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	return;
}

bool cmp(pdi a,pdi b) {
	return a.first<b.first;
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	offstream();
	cin>>n>>m;
	for(int i=1; i<=n; ++i) {
		cin>>arrx[i]>>arry[i];
		if(arrx[i]>arry[i]) {
			w[i].first=(arrx[i]+arry[i])/2.0;
			w[i].second=i;
			is[i]=true;
		} else {
			w[i].first=arrx[i];
			w[i].second=i;
			is[i]=false;
		}
	}
	long long prem=m;
	do {
		prem=m;
		sort(w+1,w+n+1,cmp);
		if(is[w[1].second]) {
			if(m>=arrx[w[1].second]+arry[w[1].second]) {
				m-=(arrx[w[1].second]+arry[w[1].second]);
				buy[w[1].second]+=2;
			}
		} else {
			if(m>=w[1].first) {
				m-=w[1].first;
				++buy[w[1].second];
				if(w[1].first==arrx[w[1].second]) {
					w[1].first=arry[w[1].second];
				} else {
					w[1].first=arrx[w[1].second];
				}
			}
		}
	} while(m!=prem);

	long long ans=0;
	for(int i=1; i<=n; ++i) {
		ans+=buy[i];
	}
	cout<<ans<<endl;
	return 0;
}

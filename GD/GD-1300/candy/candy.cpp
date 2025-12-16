#include<bits/stdc++.h>
#define debug 0
#define int unsigned long long
#define pii pair<int,int>
#define f first
#define s second

using namespace std;
const int N = 1e5 + 10;
int n,m,ans,fh,tans;
pii pr[N];

bool cmp(pii x,pii y){
	if(x.f + x.s != y.f + y.s)return x.f + x.s < y.f + y.s;
	return x.f < y.f;
}

void the_true_main(){
	cin >> n >> m;
	for(int i = 1,a,b;i<= n;i++){
		cin >> a >> b;
		pr[i] = {a,b};
	}
	sort(pr + 1,pr + n + 1,cmp);
	//cout << pr[1].f + pr[1].s << endl;
	ans += m / (pr[1].f + pr[1].s) * 2ll;
	m = m % (pr[1].f + pr[1].s);
	for(int i = 1;i<= n;i++){
		if(pr[i].f < pr[1].f)fh+= pr[i].f;
	}
	//cout << fh << endl;
	//cout << ans;
	for(int i = 0;i<= fh / pr[1].f + 50;i++){
		if(ans < i * 2ll)break;
		int lans = ans - i * 2ll;
		int lm = m + i * (pr[1].f + pr[1].s);
		priority_queue<pii,vector<pii>,greater<pii> > pq;
		for(int j = 1;j<= n;j++)pq.push(pr[j]);
		while(1){
			pii tp = pq.top();
			pq.pop();
			if(lm < tp.f)break;
			lm -= tp.f;
			pq.push({tp.s,tp.f});
			lans++;
			//cout << tp.f << tp.s << endl;
		}
		tans = max(tans,lans);
	}
	cout << tans;
}

signed main(){
	#if debug == 0
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#else
	cout << "Start Debug\n";
	#endif
	the_true_main();
	#if debug == 0
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
} 

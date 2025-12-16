#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100010;

pair <int,int> a[MAXN];
priority_queue <int> pq;

int a1=INT_MAX;
int c=INT_MAX;

int n,m,cnt;
int flg;

long long ttl;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>n>>m;

    for(int i=0;i<n;i++){
        int t1,t2;
        cin>>t1>>t2;
        a[i].first=t1;
        a[i].second=t2;
        c=min(c,t1+t2);
    }

    sort(a,a+n);

	//cout<<a[cnt].first<<"\n";
	
    while((ttl+a[cnt].first)/(cnt+1)<=c/2&&cnt<n){
        ttl+=a[cnt].first;
        pq.push(a[cnt].second*-1);
        cnt++;
    }   

    if(cnt<n) pq.push(a[cnt].first*-1);
    m-=ttl;

    cnt+=2*(m/c);
	
	int tmp=m%c;
	
    while(tmp>=-1*pq.top()){
		tmp+=pq.top();
		pq.pop();
		cnt++;
		if(pq.empty()) break;
	}
	
    cout<<cnt;

    return 0;
}


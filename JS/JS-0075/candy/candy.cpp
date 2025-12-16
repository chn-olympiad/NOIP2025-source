#include <bits/stdc++.h>
using namespace std;

int n;
vector<pair<int, int> > v(100005);
long long m, ans=0, sum=3e9, fi=2e9;
int it;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i=0; i<n; i++){
        scanf("%d%d", &v[i].first, &v[i].second);
    }
    sort(v.begin(), v.begin()+n);
    for(int i=0; i<n; i++){
        long long ts=v[i].first+v[i].second;
        if(ts<sum || (ts==sum && v[i].first<fi)){
            sum = ts;
            fi = v[i].first;
            it = i;
        }
    }
    //printf("sum=%lld, fi=%lld\n", sum, fi);
    v.erase(v.begin()+it);
    long long tk=0, tmp;
    ans = max(ans, 2*(m/sum)+(m%sum>fi));
    for(int i=0; i<n-1; i++){
        tk += v[i].first;
        if(tk>m) break;
        tmp = m-tk;
        ans = max(ans, tmp/sum*2+i+1+(tmp%sum>fi));
    }
    printf("%lld\n", ans);
    return 0;
}

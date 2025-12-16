#include<bits/stdc++.h>
using namespace std;
int n;
long long m, x[100005], y[100005], two=1e12, ans=-1, twox, twoy, twoi, s=0, res, tmpm;
bool flag=false;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for (int i=0;i<n;i++){
        scanf("%lld%lld", &x[i], &y[i]);
        if (x[i]+y[i]<two||(x[i]+y[i]==two&&x[i]<twox)){
            two = x[i]+y[i];
            twox = x[i];
            twoy = y[i];
            twoi = i;
        }
    }
    sort(x, x+n);
    for (int i=-1;i<n;i++){
        tmpm = m;
        if (i==-1){
            res = 2*(tmpm/two);
            tmpm %= two;
            if (twox<=tmpm)res++;
        }
        else{
            s += x[i];
            if (s>tmpm)goto out;
            tmpm -= s;
            res = i+1;
            res += 2*(tmpm/two);
            tmpm %= two;
            if (twox<=tmpm)res++;
        }
        ans = max(ans, res);
    }
    out: cout<<ans;
}

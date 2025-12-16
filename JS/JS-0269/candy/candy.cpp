#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int maxi = 0x7fffffff;
int mini = 0x80000000;
int ans1,ans2;
int zt[3] = {0,1,1};
struct node{
    int f;
    int s;
    int sum;
    bool operator<(const node y)const{
        if(sum!=y.sum)return sum < y.sum;
        return f < y.f;
    }
};
node can[100005];
//set:insert erase;stack:push_back pop top size empty;priority_queue:
int n;LL m;
priority_queue<int> c1;
void dfs1(int now,int mon,int dep){
    cout << now << ' ' << mon << ' '  << dep << endl;
    if(mon < 0){
        ans1 = max(ans1,dep-1);
        return;
    }
    if(now == 1){
        if(zt[1] == 1){
            mon -= can[now].f;
            zt[1] = 2;
            dfs1(1,mon,dep+1);
            dfs1(2,mon,dep+1);
        }else if(zt[1] == 2){
            mon -= can[now].s;
            zt[1] = 1;
            dfs1(1,mon,dep+1);
            dfs1(2,mon,dep+1);
        }
    }
    if(now == 2){
        if(zt[2] == 1){
            mon -= can[now].f;
            zt[2] = 2;
            dfs1(1,mon,dep+1);
            dfs1(2,mon,dep+1);
        }else if(zt[2] == 2){
            mon -= can[now].s;
            zt[2] = 1;
            dfs1(1,mon,dep+1);
            dfs1(2,mon,dep+1);
        }
    }
}
void dfs2(int now,int mon,int dep){
    if(mon < 0){
        ans2 = max(ans2,dep-1);
        return;
    }
    if(now == 1){
        if(zt[1] == 1){
            mon -= can[now].f;
            zt[1] = 2;
            dfs2(1,mon,dep+1);
            dfs2(2,mon,dep+1);

        }else{
            mon -= can[now].s;
            zt[1] = 1;
            dfs2(1,mon,dep+1);
            dfs2(2,mon,dep+1);
        }
    }
    if(now == 2){
        if(zt[2] == 1){
            mon -= can[now].f;
            zt[2] = 2;
            dfs2(1,mon,dep+1);
            dfs2(2,mon,dep+1);
        }else {
            mon -= can[now].s;
            zt[2] = 1;
            dfs2(1,mon,dep+1);
            dfs2(2,mon,dep+1);
        }
    }
}
int gcd(int a,int b){
    if(b == 0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        int f,s;
        cin >> f >> s;
        can[i] = {f,s,f+s};
    }
    if(n == 2){
        dfs1(1,m,0);
        zt[1] = 1;
        zt[2] = 1;
        dfs2(2,m,0);
        cout << max(ans1,ans2);
    }
    sort(can+1,can+n+1);
    if(n != 2){
        LL sum = 0;
        sum += (m/(can[1].sum))*2;
        m %= can[1].sum;
        if(m > can[1].f){
            sum++;
        }
        cout << sum;
    }
    return 0;
}


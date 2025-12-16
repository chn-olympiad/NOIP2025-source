//L_babe_B
//三分写炸了，贪心也炸了，希望CCF别出一个m超大，a【ℹ】超级小的数据
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<queue>

#define int long long
#define double long double

using namespace std;

inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while (ch<'0' || ch>'9') {
        if (ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0' && ch<='9') {
        x=x*10+(ch^48);
        ch=getchar();
    }
    return x*f;
}

struct node {
    int a,b;
};

//呜呜呜，忘记三分模板了，感觉可能会卡

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n=read(),m=read(),ans=0,rem=0;
    int minn=1e18;
    int min_a,min_b;
    vector<node> a(n+1);
    for (int i=1;i<=n;++i) {
        a[i].a=read();
        a[i].b=read();
        if (a[i].a+a[i].b<minn) {
            minn=a[i].a+a[i].b;
            min_a=a[i].a;
            min_b=a[i].b;
        } else if (a[i].a+a[i].b==minn) {
            if (a[i].a<min_a) {
                minn=a[i].a+a[i].b;
                min_a=a[i].a;
                min_b=a[i].b;
            }
        }
    }
    vector<int> q;
    for (int i=1;i<=n;++i) {
        q.push_back(a[i].a);
    }
    sort(q.begin(),q.end());

    for (int i=0;i<=m/minn;++i) {
        int res=m/minn*2-i*2;
        int rem=m%minn+i*minn;
        for (int i=0;i<q.size();++i) {
            if (rem>=q[i]) {
                ++res;
                rem-=q[i];
            }
        }
        if (i>0) {
            if (res<ans) break;
        }
        ans=max(ans,res);
    }

    cout<<ans<<endl;
    return 0;
}

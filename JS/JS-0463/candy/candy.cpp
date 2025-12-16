#include<bits/stdc++.h>
using namespace std;
const int N = 114514;
int n,m,sum;
struct node{
    int x,y;
    int id;
    int sm;
}a[N];
int b[N];
bool cmp(node t1,node t2){
    if(t1.sm == t2.sm) return t1.x < t2.x;
    return t1.sm < t2.sm;
}
bool cmp2(node t1,node t2){
    return t1.x < t2.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i ++ ){
        cin >> a[i].x >> a[i].y;
        a[i].sm = a[i].x + a[i].y;
        a[i].id = i;
    }
    sort(a + 1,a + n + 1,cmp);
    bool flag = 0;
    int tx = a[1].x,ty = a[1].y,tid = a[1].id;
    // int tid = a[1].id;
    // cerr << tx << " " << ty << endl;
    int minn = min(tx,ty),maxn = max(tx,ty);
    int ss = 0,tmp = 0;
    sort(a + 1,a + n + 1,cmp2);
    for(int i = 1;i <= n;i ++ ){
        if(a[i].id == tid)continue;
        if(a[i].x < minn){
            ss+=a[i].x;
            tmp++;
            b[i] = 1;
            if(ss>m){
                b[i] = 0;
                tmp--;
                ss-=a[i].x;
                break;
            }
        }
        // else break;
    }
    m -= ss;
    // cerr << m << " " << tmp << " " << ss << " " << tx << " " << ty <<endl;
    tmp += m / (tx + ty) * 2;
    // sum = (tx + ty) * tmp;
    m %= (tx + ty);
    if(m >= tx){
        tmp++;
        flag = 1;
        m-=tx;
    }
    // cerr<< m << " " <<tmp<<" " << flag<<endl;
    if(!flag){
        // cerr<<"!"<<endl;
        ss = 0;
        m += maxn;
        for(int i = 1;i <= n;i ++ ){
            if(b[i]) continue;
            if(a[i].id == tid)continue;
            // if(a[i].x < ty){
                ss+=a[i].x;
                tmp++;
                b[i] = 1;
                if(ss>m){
                    b[i] = 0;
                    tmp--;
                    ss-=a[i].x;
                    break;
                }
            // }
            // else break;
        }
        if(ss)tmp--;
        /*
        // cerr<<tmp<<endl;
        if(ty > tx){
            m += ty;
            int ff = 0;
            for(int i = 1;i <= n;i ++ ){
                if(b[i]) continue;
                if(a[i].id == tid) continue;
                ss+=a[i].x;
                tmp++;
                b[i] = 1;
                ff++;
                if(ss>m){
                    b[i] = 0;
                    ff--;
                    ss-=a[i].x;
                    break;
                }
            }
            // cerr<<ff<<endl;
            if(ff)tmp--;
            // for(int i = )
        // }
        // if(ss)tmp--;
        */
    }
    else{
        // cerr<<"!"<<endl;
        ss = 0;
        m += maxn;
        for(int i = 1;i <= n;i ++ ){
            if(b[i]) continue;
            if(a[i].id == tid)continue;
            // if(a[i].x < ty){
                ss+=a[i].x;
                tmp++;
                b[i] = 1;
                if(ss>m){
                    b[i] = 0;
                    tmp--;
                    ss-=a[i].x;
                    break;
                }
            // }
            // else break;
        }
        if(ss)tmp--;
        /*
        ss = 0;
        for(int i = 1;i <= n;i ++ ){
            if(b[i]) continue;
            if(a[i].id == tid)continue;
            // if(a[i].x < m){
                b[i] = 1;
                ss+=a[i].x;
                tmp++;
                // cerr<<tmp<<" "<<ss<<endl;
                if(ss>m){
                    b[i] = 0;
                    tmp--;
                    ss-=a[i].x;
                    break;
                }
            // }
            // else break;
        }
        // if(ss)tmp--;
        */
    }
    cout << tmp << endl;
    return 0;
}
//freopen
//Never gonna give you up
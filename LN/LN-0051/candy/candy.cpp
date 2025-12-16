#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,c[100005],minn,idm,cnt,ai,bi;
struct node{
    int a,b;
} ab[100005];
bool cmp(node x,node y){
    return x.a <y.a;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n>>m;
    minn=0x3f3f3f3f;
    for(int i = 0 ; i < n ; i++){
        scanf("%lld %lld",&ab[i].a ,&ab[i].b);
        c[i]=ab[i].a+ab[i].b;
        if(minn > c[i]){
            minn=min(minn,c[i]);
            idm=i;
            ai=ab[i].a;
            bi=ab[i].b;
        }
    }
    ab[idm].a=0x3f3f3f3f;
    sort(ab,ab+n,cmp);
    int mi=min(ai,bi);
    int m1=0x3f3f3f3f;
    if(ai < bi){
        for(int i = 0 ; i < n ; i++){
            if(ab[i].a < mi){
                if(m-ab[i].a>=0){
                    cnt++;
                    m-=ab[i].a;
                }
                else{
                    cout << cnt;
                    return 0;
                }
            }
            else{
                if(i+1<n){
                    if(ab[i].a+ab[i+1].a < minn){
                        if(m-ab[i].a-ab[i+1].a >=0){
                            cnt+=2;
                            m=m-ab[i].a-ab[i+1].a;
                            m1=min(m1,min(ab[i].b,ab[i+1].b));
                            i++;
                        }
                        else{
                            if(m-ai >= 0){
                                cout << cnt+1;
                                return 0;
                            }
                            else{
                                cout << cnt;
                                return 0;
                            }
                        }
                    }
                    else{
                        m1=min(m1,ab[i].a);
                        break;
                    }
                }
            }
        }
        bool is =1;
        while(m){
            if(is){
                if(m-ai >=0){
                    cnt++;
                    m-=ai;
                }
                else{
                    cout << cnt;
                    return 0;
                }
                is=0;
            }
            else{
                if(m-bi >=0){
                    cnt++;
                    m-=bi;
                }
                else{
                    if(m-m1 >=0){
                        cout <<cnt+1;
                    }
                    else{
                        cout <<cnt;
                    }
                    return 0;
                }
                is=1;
            }
        }
        cout <<cnt;
    }
    else{
        for(int i = 0 ; i < n ; i++){
            if(ab[i].a < mi){
                if(m-ab[i].a>=0){
                    cnt++;
                    m-=ab[i].a;
                }
                else{
                    cout << cnt;
                    return 0;
                }
            }
            else{
                if(i+1<n){
                    if(ab[i].a+ab[i+1].a < minn){
                        if(m-ab[i].a-ab[i+1].a >=0){
                            cnt+=2;
                            m=m-ab[i].a-ab[i+1].a;
                            m1=min(m1,min(ab[i].b,ab[i+1].b));
                            i++;
                        }
                        else{
                            if(m-min(ab[i].a,m1) >= 0){
                                cout << cnt+1;
                            }
                            else{
                                cout <<cnt;
                            }
                            return 0;
                        }
                    }
                    else{
                        m1=min(ab[i].a,m1);
                        break;
                    }
                }
            }
        }
        bool is =1;
        while(m){
            if(is){
                if(m-ai >=0){
                    cnt++;
                    m-=ai;
                }
                else{
                    if(m-m1 >=0){
                        cout <<cnt+1;
                    }
                    else{
                        cout <<cnt;
                    }
                    return 0;
                }
                is=0;
            }
            else{
                if(m-bi >=0){
                    cnt++;
                    m-=bi;
                }
                else{
                    cout <<cnt;
                    return 0;
                }
                is=1;
            }
        }
        cout << cnt;
    }
    return 0;
}

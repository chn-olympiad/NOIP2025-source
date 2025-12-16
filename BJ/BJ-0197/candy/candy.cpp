#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int c[N][5];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin >> n >> m;
    if(n == 1){
        int x,y,cnt = 0;
        cin >> x >> y;
        while(m > 0){
            if(cnt % 2) m -= y;
            else m -= x;
            cnt ++;
        }
        cout << cnt;
    }else if(n == 2){
        int xf,yf,xs,ys;
        cin >> xf >> yf >> xs >> ys;
        if(xf == yf){
            if(xs == ys){
                int minn = min(xf,xs);
                int ans = m - (m % minn);
                ans /= minn;
                cout << ans;
            }else if(xs > ys){
                if(xs + ys < 2 * xf){
                    int yu = m % (xs + ys);
                    int ans = m - yu;
                    ans /= (xs + ys);
                    ans *= 2;
                    if(yu >= xf || yu >= xs) ans ++;
                    cout << ans;
                }else{
                    int ans = m - (m % xf);
                    ans /= xf;
                    cout << ans;
                }
            }else{
                if(xf <= xs){
                    int ans = m - (m % xf);
                    ans /= xf;
                    cout << ans;
                }else{
                    m -= xs;
                    int ans = 1;
                    if(ys + xs >= 2 * xf){
                        int ans2 = m - (m % xf);
                        ans2 /= xf;
                        ans += ans2;
                        cout << ans;
                    }else{
                        int yu = m % (xs + ys);
                        int ans2 = m - yu;
                        ans2 /= (xs + ys);
                        ans2 *= 2;
                        ans += ans2;
                        if(yu >= xf || yu >= xs) ans ++;
                        cout << ans;
                    }
                }
            }
        }else if(xs == ys){
            if(xf < yf){
                if(xs <= xf){
                    int ans = m - (m % xs);
                    ans /= xs;
                    cout << ans;
                }else{
                    m -= xf;
                    int ans = 1;
                    if(yf + xf >= 2 * xs){
                        int ans2 = m - (m % xs);
                        ans2 /= xs;
                        ans += ans2;
                        cout << ans;
                    }else{
                        int yu = m % (xf + yf);
                        int ans2 = m - yu;
                        ans2 /= (xf + yf);
                        ans2 *= 2;
                        ans += ans2;
                        if(yu >= xf || yu >= xs) ans ++;
                        cout << ans;
                    }
                }
            }else{
                if(xf + yf < 2 * xs){
                    int yu = m % (xf + yf);
                    int ans = m - yu;
                    ans /= (xf + yf);
                    ans *= 2;
                    if(yu >= xs || yu >= xf) ans ++;
                    cout << ans;
                }else{
                    int ans = m - (m % xs);
                    ans /= xs;
                    cout << ans;
                }
            }
        }else if(xf < yf){
            if(xs < ys){
                if(yf <= xs){
                    int yu = m % (xf + yf);
                    int ans = m - yu;
                    ans /= (xf + yf);
                    ans *= 2;
                    if(ans < xf) ans ++;
                    cout << ans;
                }else{
                    m -= (xf + xs);
                    int ans = 2;
                    int f = yf + xs,s = ys + xs;
                    if(s < f){
                        int a = f;
                        f = s;
                        s = a;
                    }
                    int yu = m % f;
                    int ans2 = m - yu;
                    ans2 /= f;
                    ans2 *= 2;
                    ans += ans2;
                    if(yu >= yf || yu >= ys) ans ++;
                    cout << ans;
                }
            }else{
                if(xf > xs){
                    int yu = m % (xs + ys);
                    int ans = m - yu;
                    ans /= (xs + ys);
                    ans *= 2;
                    if(yu >= xs) ans ++;
                }else{
                    m -= xf;
                    int ans = 1;
                    int f = xf + yf,s = xs + ys;
                    if(s < f){
                        int a = f;
                        f = s;
                        s = a;
                    }
                    int yu = m % f;
                    int ans2 = m - yu;
                    ans2 /= f;
                    ans2 *= 2;
                    ans += ans2;
                    if(yu >= yf || yu >= xs) ans ++;
                    cout << ans;
                }
            }
        }else{
            if(xs < ys){
                int f = xf + yf,s = xs + ys;
                if(s < f){
                    int a = f;
                    f = s;
                    s = a;
                }
                int yu = m % f;
                int ans = m - yu;
                ans /= f;
                ans *= 2;
                if(yu >= xf || yu >= xs) ans ++;
                cout << ans;
            }else{
                if(xs > xf){
                    int yu = m % (xf + yf);
                    int ans = m - yu;
                    ans /= (xf + yf);
                    ans *= 2;
                    if(yu >= xf) ans ++;
                }else{
                    m -= xs;
                    int ans = 1;
                    int f = xf + yf,s = xs + ys;
                    if(s < f){
                        int a = f;
                        f = s;
                        s = a;
                    }
                    int yu = m % f;
                    int ans2 = m - yu;
                    ans2 /= f;
                    ans2 *= 2;
                    ans += ans2;
                    if(yu >= ys || yu >= xf) ans ++;
                    cout << ans;
                }
            }
        }
    }else{
        bool flagA = true,flagB = true;
        for(int i = 0;i < n;i ++){
            cin >> c[i][0] >> c[i][1];
            if(c[i][0] != c[i][1]) flagA = false;
            if(c[i][0] < c[i][1]){
                flagB = false;
                c[i][2] = 1;
            }else if(c[i][0] > c[i][1]){
                c[i][2] = 2;
                c[i][3] = c[i][0] + c[i][1];
            }else{
                c[i][2] = 3;
                c[i][3] = 2 * c[i][0];
            }
        }
        if(flagA){
            int minn = N;
            for(int i = 0;i < n;i ++) if(minn > c[i][0]) minn = c[i][0];
            int ans = m - (m % minn);
            ans /= minn;
            cout << ans;
        }else if(flagB){
            int minn = N;
            for(int i = 0;i < n;i ++) if(minn > c[i][0] + c[i][1]) minn = c[i][0] + c[i][1];
            int ans = m - (m % minn);
            ans /= minn;
            ans *= 2;
            cout << ans;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

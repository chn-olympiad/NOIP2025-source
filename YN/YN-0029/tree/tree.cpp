#include <bits/stdc++.h>
using namespace std;

int t,n,m,x,y,ma,s1,ss;

int a[10000];
bool ff[10000];
int f[10000];
struct str
{
    vector <int> v;
    int c;
}s[10000];

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while(t--)
    {
        memset(ff,false,sizeof(ff));
        cin >> n >> m;
        s[1].c = 1;
        s1 = 0;
        for(int i=2; i<=n; i++)
        {
            cin >> a[i];
            s[a[i]].v.push_back(i);
            s[i].c = s[a[i]].c + 1;
            ma = max(s[i].c,ma);
        }
        /*for(int i=1; i<=n; i++)
        {
            if(s[i].v.empty())
            {
                cout << i << ' ' << s[i].c << ' ' << '\n';
                cout << 0 << endl;
                cout << endl;
            }
            else
            {
                cout << i << ' ' << s[i].c << ' ' << '\n';
                for(int j=0; j<s[i].v.size(); j++)
                {
                    cout << s[i].v[j] << ' ' ;
                }
                cout << endl;
                cout << endl;
            }

        }*/
        y = 0;
        for(int i=1; i<=n; i++)
        {
            y = 0;
            if(s[i].c == ma && !ff[i])
            {
                //cout << i << endl;
                f[i] = y;
                ff[i] = true;
                y++;
                x = a[i];
                for(int j=i+1; j<=n; j++)
                {
                    if(a[j] == a[i])
                    {
                        f[j] = y;
                        ff[j] = true;
                        y++;
                    }
                }
                f[x] = y;
                ff[x] = true;
                s1 += y+2;
            }
        }
        //for(int i=1; i<=n; i++) cout << f[i] << ' ' ;
        ss = 0;
        memset(ff,false,sizeof(ff));
        //cout << s1 << endl;
        for(int i=ma-1; i>1; i--)
        {
            for(int j=1; j<=n; j++)
            {
                if(s[j].c == i && s[j].v.empty())
                {
                    s1++;
                    f[j] = 0;
                    ff[j] = true;
                }
                else if(s[j].c == i && !ff[i])
                {
                    x = a[j];
                    for(int k=j; k<=n; k++)
                    {
                        if(a[k] == a[j])
                        {
                            ss = max(ss,f[k]);
                            ff[k] = true;
                        }
                    }
                    //cout << i << ' ' << ss << endl;
                    f[x] = ss+1;
                    s1 += f[x]+1;
                }
            }
        }
        //for(int i=1; i<=n; i++) cout << f[i] << ' ' ;
        cout << s1 << '\n';
    }
    return 0;
}

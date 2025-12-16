#include<bits/stdc++.h>
using namespace std;
struct oo{
    double x; int t,id;
};
bool cmp(oo a,oo b)
{
    return a.x>b.x;
}
int a[1000010];
int t[1000010],op[3];
int cb[1000010];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int i,j;
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,m;
        cin>>n>>m;
        vector<oo> v;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
            v.push_back({a[i]*1.0,1,i});
            v.push_back({1.0*a[i]/2,2,i});
        }
        sort(v.begin(),v.end(),cmp);
        // for(oo x:v) cout<<x.x<<" "<<x.t<<" "<<x.id<<"\n";
        int da=0;
        for(i=1;i<=n;i++)
        {
            for(j=1;j<=n;j++) t[j]=0;
            op[0]=op[1]=0;
            int js1=0,js2=0,js3=0;
            int un=0;
            for(j=0;;j++)
            {
                if(v[j].id==i&&v[j].t==2) break;
                if(v[j].id==i) continue;
                t[v[j].id]++;
                if(t[v[j].id]==2) un++;
            }
            for(j=0;;j++)
            {
                if(v[j].id==i&&v[j].t==2) break;
                if(v[j].id==i) continue;

                t[v[j].id]--;
                if(t[v[j].id]==1) un--,op[v[j].t-1]++;
                if(t[v[j].id]==0) op[(v[j].t-1)^1]--;

                if(v[j].t==1) js1++;
                else js2++;

                if(cb[v[j].id]) js3++;
                cb[v[j].id]++;

                if(un) continue;
                if(v[j].t==2) continue;
                if(v[j].x>=a[i]) continue;
                
                int bu=1;

                    if(t[v[j].id]==1) op[v[j].t-1]--;
                    if(t[v[j].id]==0) op[(v[j].t-1)^1]++;
                    t[v[j].id]++;
                    if(t[v[j].id]==2) un++;
                    if(t[v[j].id]==1) bu++;
                    if(un) continue;

                    if(v[j].t==1) js1--;
                    else js2--;

                    if(cb[v[j].id]) js3--;
                    cb[v[j].id]--;

                int nw=m-op[0]-op[1]*2;
                if(nw<2) continue;
                js1-=op[0]; js2-=op[1];
                js1-=js3; js2-=js3;
                // cout<<j+1<<" "<<i<<" "<<js1<<" "<<js2<<" "<<js3<<" "<<nw-2<<" "<<op[0]<<" "<<op[1]<<"\n";

                int mb=nw-2;
                int js=pow(2,n-op[1]-op[0]-js1-js2-js3-bu),xjs=0;
                if(mb==0&&js3==0) xjs=1;
                for(int k=0;k<=js3;k++)
                {
                    int xmb=mb-k*2-(js3-k)*1;
                    if(xmb<0) break;
                    if(js2*2>=xmb)
                    {
                        if(xmb%2==0)
                        {
                            xjs+=js1/2;
                        }
                        else
                        {
                            xjs+=max((js1-1)/2,0);
                        }
                    }
                    else
                    {
                        if(xmb%2==0)
                        {
                            xjs+=max(js1/2-(xmb-js2*2)/2,0);
                        }
                        else
                        {
                            xjs+=max((js1-1)/2-(xmb-1-js2*2)/2,0);
                        }
                    }
                }
                da+=js*xjs;

                    t[v[j].id]--;
                    if(t[v[j].id]==1) un--;
                    if(t[v[j].id]==1) op[v[j].t-1]++;
                    if(t[v[j].id]==0) op[(v[j].t-1)^1]--;

                    if(v[j].t==1) js1++;
                    else js2++;

                    if(cb[v[j].id]) js3++;
                    cb[v[j].id]++;
            }
        }
        cout<<pow(2,n)-da<<"\n";
    }
}
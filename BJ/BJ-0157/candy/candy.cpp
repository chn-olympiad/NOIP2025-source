#include <fstream>
#include <algorithm>
using namespace std;
ifstream cin("candy7.in");
ofstream cout("candy.out");
typedef long long ll;
const ll NR=1e5+5;
struct node
{
    ll a,b,sig;
}c[NR];
struct fh
{
    ll val,tp,pos;
}u[NR];
bool operator <(fh al,fh bw)
{
    return al.val<bw.val;
}
ll lst,ans,op,cnt,n,m,msg=0x3f3f3f3f,nic[NR],k;
int main()
{
    cin>>n>>m;
    for(ll i=1;i<=n;i++)
    {
        cin>>c[i].a>>c[i].b;
        c[i].sig=c[i].a+c[i].b;
        if(msg>c[i].sig)
            msg=c[i].sig,op=i;
        else if(msg==c[i].sig)
        {
            if(c[i].a>c[op].a)
                msg=c[i].sig,op=i;
        }
    }
    //cout<<op<<endl;
    for(ll i=1;i<=n;i++)
    {
        if(i==op)
        {
            u[++cnt].val=c[i].a;
            u[cnt].tp=1;
            u[cnt].pos=op;
            continue;
        }
        /*if(c[i].a<<1 ==msg)
        {
            if(c[i].a<c[op].a)
            {
                u[++cnt].val=c[i].a;
                u[cnt].tp=1;
                u[cnt].pos=i;
            }
            else
            {
                m-=c[i].a;
                ans++;
                u[++cnt].val=c[i].b;
                u[cnt].tp=2;
                u[cnt].pos=i;
            }
            continue;
        }*/
        if(c[i].a<<1 <msg)
        {
            m-=c[i].a;
            ans++;
            //cout<<"wre:"<<i<<" "<<m<<" "<<ans<<" "<<c[i].a<<endl;
            nic[++k]=c[i].a;
        }
        else
        {
            u[++cnt].val=c[i].a;
            u[cnt].tp=1;
            u[cnt].pos=i;
        }
    }
    sort(u+1,u+cnt+1);
    ans+=(m/msg)*2;
    m%=msg;
    //cout<<m<<endl;
    for(ll i=1;i<=k;i++)
    {
        if(nic[i]+m>=msg)
        {
            ans++;
            m+=nic[i];
            m-=msg;
        }
    }
    for(ll i=1;i<=cnt;i++)
    {
        //cout<<"hav:"<<u[i].pos<<endl;
        if(m<u[i].val)
            break;
        if(m>=u[i].val)
        {
            if(u[i].tp==1)
            {
                m-=u[i].val;
                ans++;
                //cout<<i<<endl;
            }
            else
            {
                m+=c[u[i].pos].a;
                ans--;
                ans+=(m/msg)*2;
                m%=msg;
                //cout<<"fh"<<endl;
            }

        }
        //cout<<i<<endl;
    }
    cout<<ans<<endl;
    return 0;
}

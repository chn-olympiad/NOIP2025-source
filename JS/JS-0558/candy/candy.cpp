#include<bits/stdc++.h>
using namespace std;
struct node{
    long long j,o;
}s[100005];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin >> n >> m;
    bool okay = 0;
    for(int i = 1; i <= n; i++)
    {
        cin >> s[i].j;
        cin >> s[i].o;
        if(s[i].j != s[i].o)  okay = 1;
    }
    if(okay == 0)
    {
        long long minn = INT_MAX;
        for(int i = 1; i <= n; i++)
        {
            minn = min(minn,s[i].j);
        }
        long long x = m / minn;
        cout << x;
        return 0;
    }//6,10,14(15)
    if(n == 1)
    {
        bool k = 0;
        long long ans = 0;
        while(m >= 0)
        {
            if(k == 0) 
            {
                m -= s[1].j;
                k = 1;
                ans++;
            }
            else if(k == 1)
            {
                m -= s[1].o;
                k = 0;
                ans++;
            }
        }
        cout << ans - 1 << endl;
        return 0;
    }//1(5)
    if(n == 2)
    {
        bool a = 0,b = 0;
        long long ans = 0;
        long long fi,se;
        fi = s[1].j;
        se = s[2].j;
        while(m >= 0)
        {
            if(fi > se)
            {
                m -= se;
                ans++;
                if(b == 0)
                {
                    se = s[2].o;
                    b = 1;
                }
                else if(b == 1)
                {
                    se = s[2].j;
                    b = 0;
                }
            }
            else if(fi < se)
            {
                m -= fi;
                ans++;
                if(a == 0)
                {
                    fi = s[1].o;
                    a = 1;
                }
                else if(a == 1)
                {
                    fi = s[1].j;
                    a = 0;
                }
            }
            else if(fi == se)
            {
                long long numa,numb;
                if(a == 0) numa = s[1].o;
                if(a == 1) numa = s[1].j;
                if(b == 0) numb = s[2].o;
                if(b == 1) numb = s[2].j;
                if(numa > numb)
                {
                    m -= se;
                    ans++;
                    if(b == 0)
                    {
                      se = s[2].o;
                      b = 1;
                    }
                    else if(b == 1)
                    {
                        se = s[2].j;
                        b = 0;
                    }
                }
                else
                {
                    m -= fi;
                    ans++;
                    if(a == 0)
                    {
                        fi = s[1].o;
                        a = 1;
                    }
                    else if(a == 1)
                    {
                        fi = s[1].j;
                        a = 0;
                    }
                }
            }
        }
        cout << ans - 1 << endl;
        return 0;
    }//2,3(10)
    if(n <= 100)
    {
        bool coco[105];
        for(int i = 1; i <= n ; i++)
        {
            coco[i] = 0;
        }
        long long ans = 0;
        while(m >= 0)
        {
            long long jsq = 0;
            long long minn = INT_MAX;
            for(int i = 1; i <= n; i++)
            {
                long long num;
                if(coco[i] == 0) num = s[i].j;
                else if(coco[i] == 1) num = s[i].o;
                if(num < minn)
                {
                    minn = num;
                    jsq = i;
                }
                if(num == minn)
                {
                    long long numa,numb;
                    if(coco[jsq] == 0) numa = s[jsq].o;
                    if(coco[jsq] == 1) numa = s[jsq].j;
                    if(coco[i] == 0) numb = s[i].o;
                    if(coco[i] == 1) numb = s[i].j;
                    if(numa > numb)
                    {
                        jsq = i;
                    }
                }
            }
            m -= minn;
            //cout << minn << " ";
            ans++;
            if(coco[jsq] == 0) coco[jsq] = 1;
            else if(coco[jsq] == 1) coco[jsq] = 0;
        }
        cout << ans - 1 << endl;
        return 0;
    }//4,5(10)
    long long minnans = INT_MAX;
    long long minx = INT_MAX;
    for(int i = 1; i <= n ; i++)
    {
        minnans = min(minnans ,s[i].j + s[i].o);
        minx = min(minx,s[i].j);
    }
    if(m >= minnans)
    {
        long long ys = m % minnans;
        m /= minnans;
        m *= 2;
        if(minx <= ys) m += 1;
        cout << m << endl;
    }
    else if(m < minnans)
    {
        if(m >= minx) cout << 1 << endl;
        else
        {
            cout << 0 << endl;
        }
    }//7,11,12,15,16(25)
    return 0;
}

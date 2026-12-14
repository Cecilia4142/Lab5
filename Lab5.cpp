/*
 * Name: Cecilia Calice
 * Course: CST 113
 * Lab: Lab 5
 * Description: calculates the equations
 */

#include <iostream>
#include <cassert>

using namespace std;

int main()
{
    int x1, y1, x2, y2;
    int rise, run;
    int perpRise, perpRun;

    double slope;
    double perpSlope;
    double yIntercept;
    double parallelIntercept;

    cout << "Welcome to the line equation calculator!" << endl;

    cout << "Enter x1: ";
    cin >> x1;

    cout << "Enter y1: ";
    cin >> y1;

    cout << "Enter x2: ";
    cin >> x2;

    cout << "Enter y2: ";
    cin >> y2;

    rise = y2 - y1;
    run = x2 - x1;

    assert(rise != 0 || run != 0);

    cout << endl;

    if (run == 0)
    {
        cout << "Original line: x = " << x1 << endl;
        cout << "Parallel line: x = " << x1 - 1 << endl;
        cout << "Perpendicular line: y = " << y1 << endl;
    }

    else if (rise == 0)
    {
        cout << "Original line: y = " << y1 << endl;
        cout << "Parallel line: y = " << y1 - 1 << endl;
        cout << "Perpendicular line: x = " << x1 << endl;
    }

    else
    {
        slope = 1.0 * rise / run;
        yIntercept = y1 - slope * x1;
        parallelIntercept = yIntercept - 1;

        perpSlope = -1 / slope;
        perpRise = -run;
        perpRun = rise;

        if (run < 0)
        {
            rise = -rise;
            run = -run;
        }

        if (perpRun < 0)
        {
            perpRise = -perpRise;
            perpRun = -perpRun;
        }

        cout << "Original line: y = ";

        if (rise % run == 0)
        {
            cout << rise / run << "x";
        }
        else if (rise < 0)
        {
            cout << "-(" << -rise << "/" << run << ")x";
        }
        else
        {
            cout << "(" << rise << "/" << run << ")x";
        }

        if (yIntercept > 0)
        {
            cout << " + " << yIntercept;
        }
        else if (yIntercept < 0)
        {
            cout << " - " << -yIntercept;
        }

        cout << endl;

        cout << "Parallel line: y = ";

        if (rise % run == 0)
        {
            cout << rise / run << "x";
        }
        else if (rise < 0)
        {
            cout << "-(" << -rise << "/" << run << ")x";
        }
        else
        {
            cout << "(" << rise << "/" << run << ")x";
        }

        if (parallelIntercept > 0)
        {
            cout << " + " << parallelIntercept;
        }
        else if (parallelIntercept < 0)
        {
            cout << " - " << -parallelIntercept;
        }

        cout << endl;

        cout << "Perpendicular line: y = ";

        if (perpRise % perpRun == 0)
        {
            cout << perpRise / perpRun << "x";
        }
        else if (perpRise < 0)
        {
            cout << "-(" << -perpRise << "/"
                 << perpRun << ")x";
        }
        else
        {
            cout << "(" << perpRise << "/"
                 << perpRun << ")x";
        }

        if (yIntercept > 0)
        {
            cout << " + " << yIntercept;
        }
        else if (yIntercept < 0)
        {
            cout << " - " << -yIntercept;
        }

        cout << endl;
    }

    return 0;
}

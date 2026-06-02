#include <iostream>
#include <iomanip>
using namespace std;

// Moving Average
float movingAverage(float prices[], int start, int end)
{
    float sum = 0;
    for (int i = start; i < end; i++)
        sum += prices[i];

    return sum / (end - start);
}

// RSI Calculation
float calculateRSI(float prices[], int n, int period)
{
    float gain = 0, loss = 0;

    for (int i = n - period; i < n - 1; i++)
    {
        float change = prices[i + 1] - prices[i];

        if (change > 0)
            gain += change;
        else
            loss -= change;
    }

    if (loss == 0)
        return 100;

    float rs = gain / loss;
    return 100 - (100 / (1 + rs));
}

// Prediction
float predictNextPrice(float prices[], int n)
{
    float trend = 0;

    for (int i = n - 5; i < n - 1; i++)
        trend += (prices[i + 1] - prices[i]);

    trend /= 4;
    return prices[n - 1] + trend;
}

// Dashboard Display
void displayDashboard(float price, float pred, float rsi, string signal)
{
    cout << "\n=====================================\n";
    cout << "        AI TRADING DASHBOARD\n";
    cout << "=====================================\n";

    cout << "Current Price      : " << price << endl;
    cout << "Predicted Price    : " << pred << endl;
    cout << "RSI Indicator      : " << rsi << endl;
    cout << "-------------------------------------\n";
    cout << "AI SIGNAL          : " << signal << endl;
    cout << "=====================================\n";
}

int main()
{
    int n;
    cout << "Enter number of days: ";
    cin >> n;

    float prices[100];

    cout << "Enter stock prices:\n";
    for (int i = 0; i < n; i++)
        cin >> prices[i];

    int shortWindow = 3;
    int longWindow = 5;
    int rsiPeriod = 5;

    for (int i = longWindow; i < n; i++)
    {
        float shortMA = movingAverage(prices, i - shortWindow, i);
        float longMA = movingAverage(prices, i - longWindow, i);
        float rsi = calculateRSI(prices, i, rsiPeriod);
        float predicted = predictNextPrice(prices, i);

        string signal;

        if (predicted > prices[i] && shortMA > longMA && rsi < 40)
            signal = "BUY";
        else if (predicted < prices[i] && shortMA < longMA && rsi > 60)
            signal = "SELL";
        else
            signal = "HOLD";

        displayDashboard(prices[i], predicted, rsi, signal);
    }

    return 0;
}
#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;

// Function to calculate probability based on the factors
double calculateProbability(bool legendaryInnovation, int historyScore, double expectedGrowth)
{
    double probability = 0.0;

    // Factor 1: Legendary Innovation (if true, adds 50% chance)
    if (legendaryInnovation)
    {
        probability += 50.0;
    }
    else
    {
        probability += 10.0;
    }
    // Takes into account for the history of the stock - scale from 1-10 (max of 30 probability "points") + takes into account for the "expected Growth" (This will be based on specific patterns in the market that fluctutae based on news/events/importantdecisions(made in Wall street Finance)
    probability += (historyScore / 10.0) * 30.0;

    probability += min(expectedGrowth, 20.0);

    return probability;
}

string investmentAdvice(double probability, bool legendaryInnovation)
{
    if (probability > 70.0)
    {
        return "Yes, it will increase. BUY BUY BUY!";
    }
    else if (probability > 50.0)
    {
        return "The outlook is good, but be cautious. Success is at " + to_string(static_cast<int>(probability)) + "%.";
    }
    else
    {
        return "It will be bearish, and the price will fall because " + string(legendaryInnovation ? "" : "factor 1 (innovation) is bad.") + " Probability of success is only " + to_string(static_cast<int>(probability)) + "%.";
    }
}

int main()
{
    bool legendaryInnovation;
    int historyScore;
    double expectedGrowth;
    string userInput;

    // Input for legendary innovation
    cout << "Has the company created something legendary like Apple (1 for Yes, 0 for No)? ";
    cin >> legendaryInnovation;

    // Input for historical score (1-10)
    cout << "On a scale of 1-10, how has the company's history performed in the last 10 years? ";
    cin >> historyScore;

    // Input for expected growth (as a percentage)
    cout << "Enter the expected growth rate of the company (as a percentage, max 20%): ";
    cin >> expectedGrowth;

    // Calculate probability
    double probability = calculateProbability(legendaryInnovation, historyScore, expectedGrowth);

    // Output the investment advice
    cout << fixed << setprecision(2); // Formatting the output to 2 decimal places
    cout << "\nInvestment advice: " << investmentAdvice(probability, legendaryInnovation) << endl;

    return 0;
}

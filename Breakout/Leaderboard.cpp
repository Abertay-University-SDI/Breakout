#include "Leaderboard.h"

Leaderboard leaderboard{};




void Leaderboard::saveScore(const::std::string& name, int score)
{
    // pre sorting code. safe keeping for doomsday
    /*
    std::ofstream file("leaderboard.txt", std::ios::app);

    if (file.is_open())
    {
        file << name << " " << score << "\n";
    }
    */

    // open to read from file
    std::ifstream inFile("leaderboard.txt");

    ScoreEntry entry;

    // go through every line storing each value
    while (inFile >> entry.name >> entry.score)
    {
        scores.push_back(entry);
    }

    inFile.close();

    // add new score data
    scores.push_back({ name, score });

    // sort for order
    std::sort(scores.begin(), scores.end(),
        [](const ScoreEntry& a, const ScoreEntry& b)
        {
            return a.score > b.score;
        });

    // open for writing
    std::ofstream outFile("leaderboard.txt");

    // re write sorted scores
    for (const auto& entry : scores)
    {
        outFile << entry.name << " "
            << entry.score << "\n";
    }

    outFile.close();
}

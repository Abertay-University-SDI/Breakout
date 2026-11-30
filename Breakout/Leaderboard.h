#pragma once

#include <fstream>
#include <vector>
#include <string>
#include <algorithm>


class Leaderboard
{
public:
	void saveScore(const::std::string& name, int score);

	struct ScoreEntry
	{
		std::string name;
		int score;
	};

private:


	// hold all the scores
	std::vector<ScoreEntry> scores;
};



#include "CatsAndCougars.h"

/**
 * @brief Creates a new CatsAndCougars object.
 */
CatsAndCougars::CatsAndCougars()
{
    reset();
}

/**
 * @brief Gets the number of cats.
 * @return The current cat count.
 */
int CatsAndCougars::getCats()
{
    return cats;
}

/**
 * @brief Gets the number of cougars.
 * @return The current cougar count.
 */
int CatsAndCougars::getCougars()
{
    return cougars;
}

/**
 * @brief Counts cats and cougars for the player's guess.
 * @param lword The hidden word.
 * @param rword The player's guess.
 * @return Nothing.
 */
void CatsAndCougars::count(string lword, string rword)
{
    // Reset the counters before checking a new guess.
    reset();

    for (int i = 0; i < static_cast<int>(lword.length()); i++)
    {
        if (lword[i] == rword[i])
        {
            // Correct letter in the correct position.
            cats++;
        }
        else
        {
            // Check if the letter appears in another position.
            for (int j = 0; j < static_cast<int>(lword.length()); j++)
            {
                if (rword[i] == lword[j])
                {
                    cougars++;
                    break;
                }
            }
        }
    }
}

/**
 * @brief Resets the cat and cougar counters.
 * @return Nothing.
 */
void CatsAndCougars::reset()
{
    cats = 0;
    cougars = 0;
}

#include <stdio.h>
int calculateFare(int);
int main()
{
    char stations[37][50] = {
        "Whitefield (Kadugodi)",
        "Hopefarm Channasandra",
        "Kadugodi Tree Park",
        "Pattandur Agrahara",
        "Sri Sathya Sai Hospital",
        "Nallurhalli",
        "Kundalahalli",
        "Seetharamapalya",
        "Hoodi",
        "Garudacharpalya",
        "Singayyanapalya",
        "Krishnarajapura",
        "Benniganahalli",
        "Baiyappanahalli",
        "Swami Vivekananda Road",
        "Indiranagar",
        "Halasuru",
        "Trinity",
        "Mahatma Gandhi Road",
        "Cubbon Park",
        "Vidhana Soudha",
        "Central College",
        "Majestic",
        "KSR Railway Station",
        "Magadi Road",
        "Hosahalli",
        "Vijayanagar",
        "Attiguppe",
        "Deepanjali Nagar",
        "Mysuru Road",
        "Nayandahalli",
        "Rajarajeshwari Nagar",
        "Jnanabharathi",
        "Pattanagere",
        "Kengeri Bus Terminal",
        "Kengeri",
        "Challaghatta"
    };

    int i, source, destination;
    int stops, fare;

    printf("===== NAMMA METRO =====\n");
    printf("===== PURPLE LINE =====\n\n");

    printf("AVAILABLE STATIONS:\n");

    for (i = 0; i < 37; i++)
    {
        printf("%d. %s\n", i + 1, stations[i]);
    }

    printf("\nEnter source station number: ");
    scanf("%d", &source);

    printf("Enter destination station number: ");
    scanf("%d", &destination);

    if (source < 1 || source > 37 ||
        destination < 1 || destination > 37)
    {
        printf("Invalid station");
    }
    else if (source == destination)
    {
        printf("Source and destination cannot be same");
    }
    else
    {
        stops = source - destination;

        if (stops < 0)
            stops = -stops;

        fare = calculateFare(stops);

        printf("\n===== METRO TICKET =====\n");
        printf("Source: %s\n", stations[source - 1]);
        printf("Destination: %s\n", stations[destination - 1]);
        printf("Stations travelled: %d\n", stops);
        printf("Ticket Fare: Rs.%d\n", fare);
    }

    return 0;
}
int calculateFare(int stops)
{
    if (stops <= 2)
        return 10;
    else if (stops <= 5)
        return 20;
    else if (stops <= 10)
        return 30;
    else if (stops <= 15)
        return 40;
    else
        return 50;
}

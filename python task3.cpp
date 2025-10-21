# Task 3(a): Movie Ticket Booking using List

print("========== MOVIE TICKET BOOKING SYSTEM ==========")

# Step 1: Create lists for categories and their prices
categories = ["Silver", "Gold", "Platinum"]
prices = [150, 250, 400]

# Step 2: Display categories
print("\nAvailable Ticket Categories:")
for i in range(len(categories)):
    print(f"{i + 1}. {categories[i]} - Rs.{prices[i]}")

# Step 3: Get the number of tickets
num_tickets = int(input("\nEnter number of tickets you want to purchase: "))

total_cost = 0  # initialize total cost

# Step 4: Loop to take category choice for each ticket
for t in range(1, num_tickets + 1):
    print(f"\nTicket {t}:")
    choice = int(input("Enter category number (1-3): "))

    if 1 <= choice <= 3:
        total_cost += prices[choice - 1]
        print(f"You selected {categories[choice - 1]} - Rs.{prices[choice - 1]}")
    else:
        print("Invalid choice! Skipping this ticket.")

# Step 5: Display total, highest, and lowest price
print("\n========== BILL SUMMARY ==========")
print(f"Total Tickets Purchased: {num_tickets}")
print(f"Total Amount to be Paid: Rs.{total_cost}")
print(f"Highest Ticket Price: Rs.{max(prices)} ({categories[prices.index(max(prices))]} category)")
print(f"Lowest Ticket Price: Rs.{min(prices)} ({categories[prices.index(min(prices))]} category)")
print("==================================")

print("\nThank you for booking with MovieTime! Enjoy your show ??")


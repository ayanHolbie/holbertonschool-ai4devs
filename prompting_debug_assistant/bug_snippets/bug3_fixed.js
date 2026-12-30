function getUserName(user) {
    console.log("Getting user information...");

    if (user === null) {
        return "Unknown User";
    }

    return user.name.toUpperCase();
}

function displayUser(user) {
    console.log("User information:");
    const name = getUserName(user);
    console.log("Name:", name);
}

function main() {
    let user = null;

    console.log("Starting program...");
    displayUser(user);

    console.log("Program finished.");
}

main();

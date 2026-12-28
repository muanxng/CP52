import { DefaultSession } from "next-auth";

declare module "next-auth" {
  interface Session {
    user: {
      token?: string;
      tel?: string;
    } & DefaultSession["user"];
  }

  interface User {
    token?: string;
    tel?: string;
  }
}

declare module "next-auth/jwt" {
  interface JWT {
    token?: string;
    tel?: string;
  }
}